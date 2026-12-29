# Choro Q HG2 / Road Trip Adventure / Everywhere Road Trip / チョロQ HG 2 / 쵸로Q HG 2 
Work in progress on HG2 matching Decompilation

## Supported Versions
Playstation 2 (PS2)

| Game Version                | ELF           | Sha1                                     |
|-----------------------------|---------------|------------------------------------------|
| Road Trip Adventure (PAL)   | `SLES_513.56` |`5f972ac1549c387638e91ff17869a60b86a091c2`|

## Possible future versions
| Game Version                | ELF           | Sha1                                     |
|-----------------------------|---------------|------------------------------------------|
| Choro Q HG 2 (NTSC-J)       | `SLPM_621.04` |                                          |
| Everywhere Road Trip (NTSC) | `SLUS_203.98` |                                          |
| 쵸로Q HG 2 (PAL) (Korean)     | `SLKA_150.08` |                                          |

The disks for the other two Japanese releases:
- SLPM 62355 : Whole disk is identical to SLPM_621.04
- SLPM 62761 : Whole disk is identical to SLPM_621.04
- PS3 (PS2 classic (EU)) : Whole disk is identical to SLES_513.56

## State
EU config for splat has been started (config/hg2.eur.yaml)
Some functions and structures have been setup, and some code has been written

## Requirements
[`splat`](https://github.com/ethteck/splat)

ee-gcc2.96 build 001003-1 (with maybe ee-gcc2.9-991111-01's AS, which is still uncertain)

## Notice
I have spent a considerable amount of time working on getting this far, some people might have been able to produce the same results as me, or better, in less time or with less work. I have not used any AI agents to do any work on this. I would like this to stay 100% human made, for now, I will not be taking any Ai (llm) assisted pull requests. 

### Other credits
- Souzooka – Contributed their findings with some functions, and their purpose
- The ChoroQ Universe discord
- PS1/PS2 Re-Arc (Reverse Engineering, Archaeology, and Reconstruction of Code)
- decomp.me
