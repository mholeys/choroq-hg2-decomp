
// TODO:
// define all the macros that handle logic within the dialog


// example
//#define OK 1
//#define SORTOFOK 2
#define STR(X) #X
#define ASSTR(X) STR(X)
//#define OK_COND "result = " ASSTR(OK) " or result = " ASSTR(SORTOFOK)
//
//OK_COND: "result = 1 or result = 2"

 
 

#define xstr(s) str(s)
#define str(s) #s
#define XCHR(x,y) xstr(x##y)
#define CHAR(y) XCHR(\x,y)

#define PC_CONDITION_01(flag_index, branch) \
	CHAR(01) \
	CHAR(flag_index) \
	CHAR(branch)

#define PC_CONDITION_02(flag_index, branch) \
	CHAR(02) \
	CHAR(flag_index) \
	CHAR(branch)

// PreCode does the player have this item
#define PC_HAS_ITEM_03(itemBlock, itemBit, branch) \
	CHAR(03) \
	CHAR(itemBlock) \
	CHAR(itemBit) \
	CHAR(branch)
	
// PreCode has player visited this shop
#define PC_SHOP_VISITED_04(branch) \
	CHAR(04) \
	CHAR(branch)
	
// PreCode has the player taken this quick pic
#define PC_HAS_ITEM_05(index, branch) \
	CHAR(05) \
	CHAR(index) \
	CHAR(branch)
	
// PreCode does the player have this stamp
#define PC_HAS_STAMP_06(index, branch) \
	CHAR(06) \
	CHAR(index) \
	CHAR(branch)
	
// PreCode give the player an item
// TODO: does this have branch?
#define PC_GIVE_ITEM_07(itemBlock, itemBit, branch) \
	CHAR(07) \
	CHAR(itemBlock) \
	CHAR(itemBit) \
	CHAR(branch)
	
// not understood
#define PC_CONDITION_08(opt1, opt2) \
	CHAR(08) \
	CHAR(opt1) \
	CHAR(opt2)
	
// TODO: pass a string of options (macro probably needed)
// TODO: pass a string of branches (new line indexes) (macro probably needed)
// PreCode which shows x options, with x branches
#define PC_CONDITION_09(options, branches) \
	CHAR(09) \
	options \
	branches

// PreCode 
// not understood
#define PC_CONDITION_0B(check, branch) \
	CHAR(0B) \
	CHAR(check) \
	CHAR(branch)
	
// PreCode 
// not understood, might just jump
#define PC_CONDITION_0C(branch) \
	CHAR(0C) \
	CHAR(branch)

// PreCode checks if the player has this coin, either 0 or FF checks all coils
#define PC_HAS_COIN_0D(index, branch) \
	CHAR(0D) \
	CHAR(index) \
	CHAR(branch)

// PreCode 
// not understood
#define PC_CONDITION_0E(b0, b1, b2, b3, b4, b5) \
	CHAR(0E) \
	CHAR(b0) \
	CHAR(b1) \
	CHAR(b2) \
	CHAR(b3) \
	CHAR(b4) \
	CHAR(b5)
	
// PreCode I think this sets general/uncategorised flags
#define PC_SET_FLAG_0F(index) \
	CHAR(0F) \
	CHAR(index)

// PreCode I think this sets general/uncategorised flags
#define PC_SET_FLAG_10(index) \
	CHAR(10) \
	CHAR(index)

// PreCode to remove take this item from player
#define PC_REMOVE_ITEM_11(itemBlock, itemBit) \
	CHAR(11) \
	CHAR(itemBlock) \
	CHAR(itemBit)
	
// Unknown atm
#define PC_UNKNOWN_12() \
	CHAR(12)
	
// Calls a function
#define PC_FUNCTION_13(param) \
	CHAR(13) \
	CHAR(param)
	

// PreCode changes which town/shop
#define PC_CHANGE_SHOP_14(newTown, newShop) \
	CHAR(14) \
	CHAR(newTown) \
	CHAR(newShop)
	
// PreCode I think this sets general/uncategorised flags
#define PC_SET_FLAG_15(index) \
	CHAR(15) \
	CHAR(index)

// PreCode Checks something
// not understood
#define PC_CONDITION_16(branch) \
	CHAR(16) \
	CHAR(branch)
	
// Unknown atm
#define PC_UNKNOWN_17(data) \
	CHAR(17) \
	CHAR(data)
	
// PreCode
// not understood
#define PC_CONDITION_18(branch) \
	CHAR(18) \
	CHAR(branch)

// PreCode
// not understood
#define PC_CONDITION_19(branch) \
	CHAR(19) \
	CHAR(branch)

// PreCode
// not understood
#define PC_CONDITION_1A(branch) \
	CHAR(1A) \
	CHAR(branch)
	
// PreCode
// Has 4 options
// not fully understood
#define PC_CONDITION_1B(branch) \
	CHAR(1B) \
	CHAR(branch)

// PreCode
// not understood
#define PC_CONDITION_1C(townIndex, branch) \
	CHAR(1C) \
	CHAR(branch)
	
// PreCode
// not understood
#define PC_CONDITION_1D(data1, data2, branch) \
	CHAR(1D) \
	CHAR(data1) \
	CHAR(data2) \
	CHAR(branch)
	
// I do not think there is a 1E or a 1F

// There is a 0A precode though, which just is a new line
#define PC_NEW_LINE_0A() "\n"
