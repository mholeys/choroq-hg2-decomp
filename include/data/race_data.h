#pragma once

#include "data/types.h"

struct RaceRacerDefinition {
	uint8_t town;
	uint8_t npc;
};
typedef struct RaceRacerDefinition RaceRacerDefinition;

struct RaceData {
	RaceRacerDefinition* racerData;
	CarPartConfig partConfig;
	uint8_t data[4]; // Not sure on these values, so for now they are bytes
};
typedef struct RaceData RaceData;

struct RaceDefinition {
	uint8_t courseIndex;
	uint8_t racerCount;
	uint8_t unknown0x2; // Usually 0x3
	uint8_t courseRank;
	RaceData* dataPtr; // unsure
	void* raceFunction;
	void* aiFunction;
};
typedef struct RaceDefinition RaceDefinition;

enum RaceRank {
	Rank_C = 0,
	Rank_B = 1,
	Rank_A = 2,
	Rank_GP = 3,
	Rank_SuperA = 4, // Check
};

struct RacerSetup {
	uint8_t townIndex;
	uint8_t npcIndex;
	uint8_t pos;
	uint8_t flags;
};
typedef struct RacerSetup RacerSetup;

struct RaceTownRelated {
	char* townName;
	uint16_t fieldIndex;
	uint8_t shopCount;
	uint8_t roamingCount;
};
typedef struct RaceTownRelated RaceTownRelated;

struct RacePositionRelated {
	float x;
	float y;
	float z;
	uint16_t rotation; // maybe
	uint16_t unknown;
};
typedef struct RacePositionRelated RacePositionRelated;

extern RaceDefinition g_RaceDefinitions[];
extern RaceDefinition g_ActionDefinitions[];
extern RaceDefinition g_OtherRaceDefinitions1[];
extern RaceDefinition g_OtherRaceDefinitions2[];

extern int g_RaceGameTime[];
// Suspected Racers info, townIndex, npcIndex, pos?, 0x80 (car flags?)
extern RacerSetup g_DAT_0182c828[];

extern RaceTownRelated g_DAT_002c04b4[];

extern RacePositionRelated* g_DAT_002c4ef0[];
extern RacePositionRelated g_DAT_002a9c10[];
