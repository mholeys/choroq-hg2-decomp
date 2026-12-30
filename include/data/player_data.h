#pragma once

#include "common.h"
#include "data/types.h"

struct QuickRaceResult {
	int32_t bestLap;
	int32_t bestTime;
	int16_t attempts;
	int16_t bestPosition;
};
typedef struct QuickRaceResult QuickRaceResult;
//static_assert(sizeof(struct QuickRaceResult) == 12, "QuickRaceResult struct size mismatch");

enum PlayerOwnedItemSlots {
	ITEM_SLOT_BODIES = 0,
	ITEM_SLOT_TYRES = 1,
	ITEM_SLOT_ENGINES = 2,
	ITEM_SLOT_CHASSIS = 3,
	ITEM_SLOT_TRANSMISSION = 4,
	ITEM_SLOT_STEERING = 5,
	ITEM_SLOT_BRAKES = 6,
	ITEM_SLOT_WHEELS = 7,
	ITEM_SLOT_LIGHTS = 8,
	ITEM_SLOT_WINGS = 9,
	ITEM_SLOT_SPEICAL = 10,
	ITEM_SLOT_OPTIONS = 11,
	ITEM_SLOT_STICKERS = 12,
	ITEM_SLOT_HORNS = 13,
	ITEM_SLOT_METERS = 14,
	ITEM_SLOT_COLLECTABLES = 15
};

struct PlayerData {
	CarConfig configs[3];
	QuickPicConfig quickPicPhotoConfig[100];
	uint64_t quickPicFlags[2] __attribute__((packed));
	uint64_t stampsCompleted[2] __attribute__((packed));
	uint64_t stampsRevealed[2] __attribute__((packed));
	uint64_t dialogueFlags __attribute__((packed));
	uint64_t raceFlags __attribute__((packed));
	uint32_t coinsCollected[4] __attribute__((packed)); // 1 is visible, 0 is collected
	// uint32_t unknown_x554;
	int64_t racerBeatenFlags[7];
	
	int32_t unknown_x590;
	int32_t unknown_x594;
	int32_t unknown_x598;
	int32_t unknown_x59C;
	int32_t unknown_x5A0;
	int32_t unknown_x5A4;

	byte emails[128];
	int emailSize;
	char name[10];
	char namePad[9]; // japanese version probably was wider
	char currencyName_unused[7];
	char greeting[11];
	uint8_t licence;
	uint16_t garageConfig;
	int32_t money;
	int32_t metersDriven;
	int32_t metersDrivenSigns[5]; // One for each paid shop sign
	int32_t mycityBuildingFlags; // See 002a8220 for order (ShopData)
	uint8_t teammate0TownIndex;
	uint8_t teammate0NpcIndex;
	uint8_t teammate1TownIndex;
	uint8_t teammate1NpcIndex;
	uint8_t padding_x678[8];
	char player2Name[10]; // Copied when in 2 player mode
	char player2NamePadding[10]; // probably was wider for Japanese version
	uint8_t TwoPlayer_P1_Scores[10];
	// uint8_t padding_x69D;
	uint8_t TwoPlayer_P1_Attempts[10];
	// uint8_t padding_x6A7;

	// Block of unknown player data
	// from 0x6A8-0xB78
	uint8_t block_x6A8[1232];

	// Quick race results
	QuickRaceResult quickRaceResults[8];

	// Unknown, might be shop related, like have visited or flags (quest?)
	uint32_t visitedShopFlags[9];
    uint32_t unknown_xBD8[13];

	// Owned items
	uint32_t ownedParts[16][5];
	//uint32_t ownedBodies[5];
	//uint32_t ownedTyres[5];
	//uint32_t ownedEngines[5];
	//uint32_t ownedChassis[5];
	//uint32_t ownedTransmissions[5];
	//uint32_t ownedSteering[5];
	//uint32_t ownedBrakes[5];
	//uint32_t ownedWheels[5];
	//uint32_t ownedLights[5];
	//uint32_t ownedWings[5];
	//uint32_t ownedSpecialParts[5];
	//uint32_t ownedOptions[5];
	//uint32_t ownedStickers[5];
	//uint32_t ownedHorns[5];
	//uint32_t ownedMeters[5];
	//uint32_t ownedCollectables[5];

	int carColours[159];

	uint16_t pad_xFEC;
	uint16_t pad_xFEE;

	uint8_t raceResultBestPos[26];
	uint8_t raceResultBestPosTeammate0[26];
	uint8_t raceResultBestPosTeammate1[26];

	uint16_t pad_x1038;

	int32_t raceResultBestLapTime[26];
	int32_t raceResultBestLapTimeTeammate0[26];
	int32_t raceResultBestLapTimeTeammate1[26];

	int32_t raceResultBestTime[26];
	int32_t raceResultBestTimeTeammate0[26];
	int32_t raceResultBestTimeTeammate1[26];

	int32_t qRallyResultTime;
	int32_t figure8Results[5];
	int32_t skiJumpResult;
	int32_t curlingResult;
	
	int8_t golfResults[10];

	uint16_t townWarpUnlocks;

	int8_t padding_x12DC; // Town related
	int8_t radio;
	uint16_t radioVolume;

	uint16_t currentStampPage;
	uint16_t currentStampPicture;

	uint32_t padding_x12E4;

	uint16_t settingsAcceleration;
	uint16_t settingsBrake;
	uint16_t settingsReverse;
	uint16_t settingsJetFire;
	uint16_t settingsWingUp;
	uint16_t settingsWingDown;
	uint16_t settingsHorn;
	uint16_t settingsChangeView;
    uint16_t settingsLights;
	uint16_t settingsNavigator;

	// Other unknown large block
	uint8_t unknown_block_12FA[8192];

	int32_t stampQueueSize;
	int8_t stampQueue[8];

	int32_t showBankBalance;
	int32_t grandprixStage;
	
	uint8_t grandprix_raceResults[7][8 * 3]; // 7 Races, 3 bytes per team, 1 byte for each racer point

	// uint16_t padding_x33BC;

	uint16_t raceResultsNoteTeammate[53]; // byte for town, byte for npc, for teammate 1 and teammate 2
	char currencyNameEu[16];
	char reversedName[16];
};
typedef struct PlayerData PlayerData;
//static_assert(sizeof(struct PlayerData) == 13384, "PlayerData struct size mismatch");

extern PlayerData g_PlayerData[2];
