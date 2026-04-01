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
#ASM_DIRS  = asm.$(VERSION) \
#			asm.$(VERSION)/car asm.$(VERSION)/cod asm.$(VERSION)/course \
#			asm.$(VERSION)/data asm.$(VERSION)/debug asm.$(VERSION)/display \
#			asm.$(VERSION)/draw asm.$(VERSION)/drawing asm.$(VERSION)/gamestate \
#			asm.$(VERSION)/loading asm.$(VERSION)/logic asm.$(VERSION)/maths \
#			asm.$(VERSION)/menu asm.$(VERSION)/menus asm.$(VERSION)/other \
#			asm.$(VERSION)/sound asm.$(VERSION)/task asm.$(VERSION)/unused \
#			asm.$(VERSION)/utils \
#			#asm.$(VERSION)/lib
ASM_DIRS := $(shell find asm.$(VERSION)/ -type d)
$(warning "$(ASM_DIRS)")

BIN_DIRS  = $(shell find assets/ -type d)
BIN_DIRS  += $(shell find assets.$(VERSION)/ -type d)

SRC_DIR   = src.$(VERSION)

SRC_DIRS  = $(SRC_DIR) \
            $(SRC_DIR)/data \
            $(SRC_DIR)/bss \
			

TOOLS_DIR = tools

INCLUDE_DIR := include

ORIGINAL_ROM := $(SERIAL).rom

##########################################
# Flags
OPT_FLAGS      = -O2
LOOP_UNROLL    =
MIPSISET       = -march=5900 -32

INCLUDE_CFLAGS = -I . -I $(INCLUDE_DIR) -I assets -I src.$(VERSION)

ASFLAGS        = -EL -march=5900 -mabi=eabi -Iinclude
DVPASMFLAGS    = -EL -march=5900 -mabi=eabi -Iinclude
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
EE           = $(SDK_DIR)/ee-
PS2EE        = $(PS2DEV)/ee/bin/ee-

# AS        = $(CROSS)as
# AS        = mips-linux-gnu-as
# CPP       = $(EE)cpp
# LD        = mips-linux-gnu-ld
# OBJCOPY   = $(EE)objcopy
# GCC       = $(EE)gcc
# XGCC      = $(EE)gcc
# DVPASM    = $(EE)dvp-as


AS       = $(CROSS)as
CPP      = $(CROSS)cpp
LD       = $(CROSS)ld
OBJCOPY  = $(CROSS)objcopy
GCC      = $(CROSS)gcc
XGCC     = $(CROSS)gcc

STRIP    = $(CROSS)strip

DVPASM   = $(AS)

# $(warning "$(CROSS)")
# $(warning "$(AS)")
# $(warning "$(CPP)")
# $(warning "$(LD)")
# $(warning "$(OBJCOPY)")
# $(warning "$(GCC)")


###########################################



###########################################
# Files

S_FILES         = $(foreach dir,$(ASM_DIRS),$(wildcard $(dir)/*.s))
DSM_FILES         = $(foreach dir,$(ASM_DIRS),$(wildcard $(dir)/*.dsm))
C_FILES         = $(foreach dir,$(SRC_DIRS),$(wildcard $(dir)/*.c))
# H_FILES       = $(foreach dir,$(SRC_DIRS),$(wildcard $(dir)/*.h))
BIN_FILES       = $(foreach dir,$(BIN_DIRS),$(wildcard $(dir)/*.bin))

$(warning "S_FILES $(S_FILES)")
$(warning "DSM_FILES $(DSM_FILES)")
$(warning "C_FILES $(C_FILES)")
#$(warning "BIN_FILES $(BIN_FILES)")

O_FILES := $(foreach file,$(S_FILES),$(BUILD_DIR)/$(file).o) \
		   $(foreach file,$(DSM_FILES),$(BUILD_DIR)/$(file).o) \
           $(foreach file,$(C_FILES),$(BUILD_DIR)/$(file).o) \
           #$(foreach file,$(BIN_FILES),$(BUILD_DIR)/$(file).o)
		   
$(warning "$(O_FILES)")
OBJ_TEST = $(shell grep -E 'build.+\.o' build.eur/SLES_513.56.ld -o)
$(warning "VS $(OBJ_TEST)")

# Fixes .s.o into .o only, which is required by .ld created from splat
#O_FILES := $(patsubst %.s.o, %.o, $(O_FILES))
#O_FILES := $(patsubst %.bin.o, %.o, $(O_FILES))




LD_SCRIPT      = $(SERIAL).ld
LDFLAGS_PLAT   = -EL
LDFLAGS        = $(LDFLAGS_PLAT) \
				 -T $(CONFIG_DIR)/undefined_syms_auto.txt \
				 -T $(CONFIG_DIR)/undefined_funcs_auto.txt \
				 -T $(CONFIG_DIR)/undefined_syms.txt \
				 -T $(LD_SCRIPT) \
				 -T linker_script_extra.ld
				 
LDFLAGS       += -Map $(TARGET).map

$(warning "LD flags $(LDFLAGS)")

# -T undefined_syms.$(VERSION).txt

default: all 

remake: extractclean extract all

all: dirs $(TARGET) verify

dirs:
	$(foreach dir,$(BIN_DIRS) $(ASM_DIRS) $(SRC_DIRS),$(shell mkdir -p $(BUILD_DIR)/$(dir)))

verify: $(TARGET)
	@diff $(SERIAL).rom $(TARGET)
	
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

$(BUILD_DIR)/%.s.o: %.s
	@printf "$@ as $<\n"
	@$(AS) $(ASFLAGS) -o $@ $<
	#$(STRIP) -o $@ $@

$(BUILD_DIR)/%.bin.o: %.bin
	@printf "$@ ld $<\n"
	$(LD) -EL -r -b binary -o $@ $<

$(BASENAME).$(VERSION).bin: $(BASENAME).$(VERSION).elf
	$(OBJCOPY) $(OBJCOPYFLAGS) $< $@

$(TARGET): $(BASENAME).$(VERSION).bin
	@cp $< $@



