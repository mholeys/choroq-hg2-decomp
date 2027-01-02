BASENAME  := choroq-hg-2
VERSION   := eur

ifeq ($(VERSION),eur)
	SERIAL := SLES_513.56
else ifeq ($(VERSION),jp)
	SERIAL := SLPM_621.04
else ifeq ($(VERSION),usa)
	SERIAL := SLUS_203.98
else ifeq ($(VERSION),kor)
	SERIAL := SLKA_150.08
endif




COMPARE = 1
NON_MATCHING = 0
CHECK = 0

# Check for original binary
ifeq ($(wildcard $(SERIAL)),)
	$(error Game ELF $(SERIAL) not found.)
endif

# NON_MATCHING=1 implies COMPARE=0
ifeq ($(NON_MATCHING),1)
	override COMPARE=0
endif

TARGET     = $(BUILD_DIR)/$(SERIAL)-rebuilt

CONFIG_DIR = config/$(VERSION)/

BUILD_DIR = build.$(VERSION)

ASM_DIRS := $(shell find asm.$(VERSION)/ -type d -not -path "*/nonmatchings/*")

BIN_DIRS  = $(shell find assets/ -type d)
BIN_DIRS  += $(shell find assets.$(VERSION)/ -type d)

SRC_DIR   = src.$(VERSION)

SRC_DIRS  = $(shell find $(SRC_DIR) -type d)	

TOOLS_DIR = tools

INCLUDE_DIR := include

ORIGINAL_ROM := $(SERIAL).rom

##########################################
# Flags
# Almost certain -G8 as strings are often 8 -> sdata >8 -> rodata
# -g2 / -g required to match
OPT_FLAGS      := -O2 -g2 -G8 -fshort-enums
LOOP_UNROLL    :=
MIPSISET       := -fno-builtin-printf 

INCLUDE_GCCFLAGS =  -I ${INCLUDE_DIR}/ -I assets -I src.$(VERSION)

GCCFLAGS       =  $(MIPSISET) $(OPT_FLAGS) $(INCLUDE_GCCFLAGS)
ASFLAGS        = -EL -march=5900 -I include
DVPASMFLAGS    = -EL -march=5900 -I include
OBJCOPYFLAGS   = -O binary 


###########################################
# define commands
MAKE := make
GIT := git
PYTHON := python3
PIP := $(PYTHON) -m pip
SPLAT = "$(PYTHON) -m splat"
SHA1SUM = sha1sum

CROSS        = mips-linux-gnu-
PS2EE        = $(PS2DEV)/ee/bin/mips64r5900el-ps2-elf-
DECOMPALS    = tools/decompals/mips-ps2-decompals-
DECOMPME     = tools/ee-gcc2.96/bin/ee-

AS       = $(DECOMPALS)as
CPP      = $(DECOMPME)cpp
GPP      = $(DECOMPME)gcc -x c++
LD       = $(PS2EE)ld
OBJCOPY  = $(PS2EE)objcopy
GCC      = $(DECOMPME)gcc -B tools/ee-gcc2.9-991111-01/ee/bin/as
XGCC     = $(CROSS)gcc

STRIP    = $(PS2EE)strip

DVPASM   = $(AS)

###########################################



###########################################
# Files

S_FILES         = $(foreach dir,$(ASM_DIRS),$(wildcard $(dir)/*.s))
DSM_FILES         = $(foreach dir,$(ASM_DIRS),$(wildcard $(dir)/*.dsm))
C_FILES         = $(foreach dir,$(SRC_DIRS),$(wildcard $(dir)/*.c))
CPP_FILES        = $(foreach dir,$(SRC_DIRS),$(wildcard $(dir)/*.cpp))
# H_FILES       = $(foreach dir,$(SRC_DIRS),$(wildcard $(dir)/*.h))
BIN_FILES       = $(foreach dir,$(BIN_DIRS),$(wildcard $(dir)/*.bin))

O_FILES := $(foreach file,$(S_FILES),$(BUILD_DIR)/$(file).o) \
		   $(foreach file,$(DSM_FILES),$(BUILD_DIR)/$(file).o) \
           $(foreach file,$(C_FILES),$(BUILD_DIR)/$(file).o) \
           $(foreach file,$(CPP_FILES),$(BUILD_DIR)/$(file).o) \
           #$(foreach file,$(BIN_FILES),$(BUILD_DIR)/$(file).o)
		   
OBJ_TEST = $(shell grep -E 'build.+\.o' build.eur/$(SERIAL).ld -o)

# Fixes .s.o into .o only, which is required by .ld created from splat
#O_FILES := $(patsubst %.s.o, %.o, $(O_FILES))
#O_FILES := $(patsubst %.bin.o, %.o, $(O_FILES))


LD_SCRIPT      = $(SERIAL).ld
LDFLAGS_PLAT   = -EL -melf32lr5900
LDFLAGS        = $(LDFLAGS_PLAT) \
				 -T $(CONFIG_DIR)/undefined_syms_auto.txt \
				 -T $(CONFIG_DIR)/undefined_funcs_auto.txt \
				 -T $(CONFIG_DIR)/undefined_syms.txt \
				 -T $(LD_SCRIPT) \
				 -T linker_script_extra.ld
				 
LDFLAGS       += -Map $(TARGET).map

default: all 

remake: extractclean extract all

all: dirs $(TARGET) verify

dirs:
	$(foreach dir,$(BIN_DIRS) $(ASM_DIRS) $(SRC_DIRS),$(shell mkdir -p $(BUILD_DIR)/$(dir)))

verify: $(TARGET)
	@diff $(SERIAL).rom $(TARGET) && echo "Build matches" || (echo "Build does not match")
	
extract:
	$(PYTHON) -m splat split config/hg2.$(VERSION).yaml

clean:
	rm -rf $(BUILD_DIR)

extractclean: clean
	rm -rf asm.$(VERSION)
	rm -rf assets.$(VERSION)

distclean: extractclean
	rm -f config/$(VERSION)/*auto.txt

$(BUILD_DIR)/$(LD_SCRIPT): $(LD_SCRIPT)
	$(CPP) -DBUILD_DIR=$(BUILD_DIR) -o $@ $<
	####$(CPP) -P -DBUILD_DIR=$(BUILD_DIR) -o $@ $<
	@printf "$@ cpp $<\n"
	
$(BASENAME).$(VERSION).elf: $(O_FILES) $(BUILD_DIR)/$(LD_SCRIPT)
	@$(LD) $(LDFLAGS) -o $@ $(O_FILES)
	@printf "$@ ld $<\n"

$(BUILD_DIR)/%.dsm.o: %.dsm
	@printf "DSM as: $@ as $<\n"
	@$(DVPASM) $(DVPASMFLAGS) $< -o $@ > $*.lst
	# $(AS) $(ASFLAGS) -o $@ $<

# $(BUILD_DIR)/$(SRC_DIR)/%.c.o: $(SRC_DIR)/%.c
# 	@$(GCC) -I include $(GCCFLAGS) -c -o $@ $<
# 	@$(STRIP) -o $@ $@ -N dummy-symbol-name

$(BUILD_DIR)/$(SRC_DIR)/%.c.o: $(SRC_DIR)/%.c
	mkdir -p $(dir $@)
	$(GCC) -I include $(GCCFLAGS) -S -o $@.s $<
	# Fix missing nops on COP1 processor instructions
	python3 tools/masps2.py $@.s
	$(GCC) $(GCCFLAGS) -c -o $@ $@.s
    #    @$(AS) $(ASFLAGS) -o $@ $@.s
	$(STRIP) -o $@ $@ -N dummy-symbol-name
	
$(BUILD_DIR)/$(SRC_DIR)/%.cpp.o: $(SRC_DIR)/%.cpp
	@$(GPP) -I include $(GCCFLAGS) -c -o $@ $<
	@$(STRIP) -o $@ $@ -N dummy-symbol-name
	
$(BUILD_DIR)/%.s.o: %.s
	@printf "$@ as $<\n"
	@$(AS) $(ASFLAGS) -o $@ $<
	#@$(STRIP) -o $@ $@ -N dummy-symbol-name

$(BUILD_DIR)/%.bin.o: %.bin
	@printf "$@ ld $<\n"
	$(LD) -EL -r -b binary -o $@ $<

$(BASENAME).$(VERSION).bin: $(BASENAME).$(VERSION).elf
	$(OBJCOPY) $(OBJCOPYFLAGS) $< $@

$(TARGET): $(BASENAME).$(VERSION).bin
	@cp $< $@



