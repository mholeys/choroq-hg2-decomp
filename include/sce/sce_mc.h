#pragma once
#include "sce_common.h"

int sceMcFormat(int port,int slot);
int sceMcSync(int port, int* command, int* result);