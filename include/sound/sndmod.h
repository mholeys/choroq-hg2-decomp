#pragma once

#include "common.h"
#include "loading/loading.h"

void sndmod_Initialise();
int sndmod_EnginePlay_Rpms(uint32_t param_1); // 00259918
int sndmod_LoadLRSounds(int dest_index_maybe, LBAReference* left_channel_cdvd, LBAReference* right_channel_cdvd);
void sndmod_Bind_and_HeapInit(); // 00259bd8
int sndmod_progInitWork_and_stopSddr(); // 00259c38
int sndmod_sddrTvbfAdrs(undefined4 param_1, undefined4 param_2); // 00259c78
int sndmod_sddrTsqfAdrs(undefined4 param_1, undefined4 param_2); // 00259d20
int sndmod_sddrTvbfTrns(undefined4 param_1, LBAReference* param_2); // 00259dc8
int sndmod_sddrTsqfTrns(undefined4 param_1, LBAReference* param_2); // 00259ea0
int sndmod_sddrCtrlMono_param(uint32_t param_1); // 00259f78
undefined4 sndmod_sddrCtrlMono(); // 0025a020
int sndmod_sddrCtrlData(uint32_t param_1, undefined4 param_2); // 0025a0e0
int sndmod_sddrCtrlData_2(undefined4 param_1, undefined4 param_2); // 0025a190
int sndmod_sddrMuteData(undefined4 param_1, undefined4 param_2, undefined4 param_3); // 0025a248
int sndmod_sddrAdsrData(undefined4 param_1, undefined4 param_2, undefined4 param_3); // 0025a2f8 
int sndmod_sddrSongData(undefined4 param_1, undefined4 param_2); // 0025a3a8
int sndmod_sddrStopMode(undefined4 param_1); // 0025a450
undefined4 sndmod_sddrSddrBusy(); // 0025a4f8
void sndmod_sddrReadData(undefined4 param_1); // 0025a5b0

int sndmod_sddrHardData(
    undefined4 param_1,
    undefined4 param_2,
    undefined4 param_3,
    undefined4 param_4,
    undefined4 param_5,
    undefined4 param_6,
    undefined4 param_7,
    undefined4 param_8,
    undefined4 param_9,
    undefined4 param_10); // 0025a690


int sndmod_sddrSoftData_andInit(uint32_t param_1); // 0025a780
void sound_SetSoundVolume(undefined4 speaker_volume, undefined4 param_2); // 0025a868
void FUN_0025a8b0(undefined4 param_1, undefined4 param_2);
void FUN_0025a928(int param_1, undefined4 param_2, uint32_t param_3, undefined2 param_4, undefined4 param_5, undefined4 param_6);

void sndmod_InitialiseEngineVolume();
int sndmod_sddr_EngineInit();
int sndmod_sdr_EngineVols(undefined4 player_index, undefined4 left_volume, undefined4 right_volume); // 0025aa68
int sndmod_sddr_EngineRpms(undefined4 param_1, undefined4 param_2, undefined4 param_3, long param_4, undefined4 param_5); // 0025ab18
int sndmod_sddr_EngineStop(undefined4 param_1); // 0025abe0
int sndmod_sddr_EngineMute(undefined4 playerSlot); // 0025ac88
int sndmod_sddr_EngineLoud(undefined4 param_1); // 0025ad30
int sndmod_sddr_RadioInit(); // 0025add8
int sndmod_sddr_RadioVols(undefined4 param_1, undefined4 param_2); // 0025ae18
int sndmod_sddr_RadioTune(undefined4 station, int32_t game_time); // 0025aec0
int sndmod_sddr_RadioPlay(); // 0025af68
int sndmod_sddr_RadioStop(); // 0025afa8
int sndmod_sddr_RadioMute(); // 0025afe8
int sndmod_sddr_RadioLoud(); // 0025b028
int sndmod_sddrHardData_2(uint32_t param_1); // 0025b068
int sndmod_sddrSoftData_2(undefined4 param_1); // 0025b120
void sndmod_sddrHeapInit(void* param_1); // 0025b1c8
void sndmod_PlaySound(uint32_t sound); // 0025b2c8
void sndmod_init_related_0025b2e8(uint32_t param_1, uint32_t param_2);
void sndmod_sddrStopMode1(void); // 0025b328
int sndmod_song_related_0025b340(undefined4 param_1);
void sndmod_sddrSongData_fixed_1_0_0025b3a8();
void sndmod_sddrSongData_Fixed2_0_0025b3c8();
void sndmod_sddrSongData_Fixed3_0_0025b3e8();
void sndmod_sddrSongData_Fixed4_0_0025b408();
void sndmod_sddrSongData_Fixed5_0_0025b428();
void sndmod_sddrSongData_Fixed6_0_0025b448();
void sndmod_StopEngineNoises(); // 0025b468
void sndmod_sddr_EngineLoud_0n1_0025b4c8();
void sndmod_UpdateCarSounds(int param_1); // 0025b4e8
void sndmod_UpdateRadioGameTime(int32_t game_time); // 0025b528
