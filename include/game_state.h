#pragma once

#include "common.h"
#include "data/race_data.h"

extern int g_languageFlag;
extern int g_PalNtsc;

enum PAL_NTSC {
	NTSC = 0,
	PAL = 1,
};

#pragma pack(push, 1)
typedef struct {
	uint16_t L2 : 1;
	uint16_t R2 : 1;
	uint16_t L1 : 1;
	uint16_t R1 : 1;
	uint16_t Triangle : 1;
	uint16_t Circle : 1;
	uint16_t Cross : 1;
	uint16_t Square : 1;
	uint16_t Select : 1;
	uint16_t L3 : 1;
	uint16_t R3 : 1;
	uint16_t Start : 1;
	uint16_t Up : 1;
	uint16_t Right : 1;
	uint16_t Down : 1;
	uint16_t Left : 1;

} GlobalPadData;
#pragma pack(pop)
//static_assert(sizeof(GlobalPadData) == 2, "GlobalPadData struct size mismatch");

struct GameState {
	uint64_t frameCount;
    uint32_t frameConf;
	// bool interlacedFrameSelect;
	// uint16_t halfOffset;
	// bool debugOverlay;
	uint8_t scePadMode_ID_port0;
	uint8_t scePadMode_ID_port1;
	uint8_t collision_unknown;
	bool loadingMarker;
	RaceDefinition* currentRaceDefinition; // Race definition related. Seems to not be just def as it can be a fn ptr too?
	int gameTime; // number of frames, but is time of day 150/ig min
	uint32_t npcHeadlightFlashLength; // Number of frames to flash lights for
	undefined4 unknown0x1C;
	undefined1  unknown0x20;
	uint8_t shopReturnIndex; // Places you outside this number when you leave shop. Shop usually sets this
	int8_t shopState; // if not FF then it teleports you to PollePolle Papya
	int8_t townIndex; // MyCity being 0. Updates via shop or warp. Also used for course index? 
	undefined4 unknown_value0003; // probably padding?
	uint32_t flags; // has 4 in it, 0x400000 is door related
	// These: are now just "flags"
	// uint8_t playerMovementLock; // 4 == drive forward out of shop, 0x10 shows Q rally hud?
	// uint8_t gameState; // 0 is all moving, 1 is hud disabled, 4 is stop cars moving
	// uint8_t unknown_0x2b;
	GlobalPadData pad0BtnState;
	GlobalPadData pad1BtnState;
	GlobalPadData pad0BtnStatePressed;
	GlobalPadData pad1BtnStatePressed;
	GlobalPadData pad0BtnStateHeld;
	GlobalPadData pad1BtnStateHeld;
	GlobalPadData pad0BtnStateReleased;
	GlobalPadData pad1BtnStateReleased;
	uint8_t pad0_right_h;
	uint8_t pad0_right_v;
	uint8_t pad0_left_h;
	uint8_t pad0_left_v;

	uint8_t pad1_right_h;
	uint8_t pad1_right_v;
	uint8_t pad1_left_h;
	uint8_t pad1_left_v;
	int32_t unknown_0x44[4];
	// uint32_t loadedBlockIndex[4];
	// void* loadedRegionPtrs[33];
	// void* loadedColliderPtrs[30];
	uint32_t loadedBlockIndex[3];
    uint32_t loadedRegionIndex[4];
	void* loadedRegionPtrs[30];
	void* loadedColliderPtrs[30];
};
typedef struct GameState GameState;
//static_assert(sizeof(GameState) == 352, "GameState struct size mismatch");

extern GameState g_GameState;
