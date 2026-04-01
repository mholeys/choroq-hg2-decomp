#!/bin/bash

mips-linux-gnu-objcopy -O binary --gap-fill=0x00 SLES_513.56 SLES_513.56.rom
# 0x1D98B0 is required size
truncate -s 1939632 SLES_513.56.rom