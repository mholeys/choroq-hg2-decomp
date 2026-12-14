#pragma once

// For reference only, as game probably uses int
struct BodyColour {
	uint8_t R1 : 4;
	uint8_t G1 : 4;
	uint8_t B1 : 4;
	uint8_t R2 : 4;
	uint8_t G2 : 4;
	uint8_t B2 : 4;
	uint8_t pad;
};
typedef struct BodyColour BodyColour;
//static_assert(sizeof(struct BodyColour) == 4, "BodyColour struct size mismatch");

struct CarBodyConfig {
	int colour; // Nibble for each component, two 
	uint8_t bodyIndex; // 0 -> Q01
	uint8_t wheelColor; // colour selector of wheel
	uint8_t wheelIndex;
	uint8_t pad1;
	uint32_t partBitmask; // Visible parts
};
typedef struct CarBodyConfig CarBodyConfig;
// Quick pic array uses same data as this
typedef struct CarBodyConfig QuickPicConfig;
//static_assert(sizeof(struct CarBodyConfig) == 12, "CarBodyConfig struct size mismatch");

struct CarPartConfig {
	uint8_t bodyIndex; // unknown name
	uint8_t tyre;
	uint8_t engine;
	uint8_t chassis;
	uint8_t transmission;
	uint8_t steering;
	uint8_t brake;
	uint8_t wheel;
	uint8_t lights;
	uint8_t wingSet;
	uint8_t specialPart;
	uint8_t option;
	uint8_t sticker;
	uint8_t horn;
	uint8_t meter;
	uint8_t pad0;
};
typedef struct CarPartConfig CarPartConfig;
//static_assert(sizeof(struct CarPartConfig) == 16, "CarPartConfig struct size mismatch");

struct CarConfig {
	CarBodyConfig body;
	CarPartConfig parts;
};
typedef struct CarConfig CarConfig;
//static_assert(sizeof(struct CarConfig) == 28, "CarConfig struct size mismatch");

