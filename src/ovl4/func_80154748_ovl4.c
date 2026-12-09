#include "common.h"

typedef struct { u8 pad[4]; u8 unk4; } S68_90888;
typedef struct { u8 pad[0x68]; S68_90888 *unk68; u8 pad2[0x80 - 0x6C]; s32 unk80; s32 unk84; } S3C_90888;
typedef struct { u8 pad[0x3C]; S3C_90888 *unk3C; u8 pad2[0x44 - 0x40]; s32 unk44; } G_90888;
void func_80008A18(G_90888 *, void *, s32, s32);
void func_800A6BC0(s32);
extern G_90888 *D_800D7998;
extern G_90888 *D_800D799C;
extern s32 D_8015A68C;
extern char func_80154428[];

void func_80154748_ovl4(void) {
    func_800A6BC0(2);
    D_800D799C->unk3C->unk80 |= 1;
    D_800D799C->unk3C->unk68->unk4 = 0xC;
    D_800D799C->unk3C->unk80 |= 2;
    if (D_8015A68C & 8) {
        D_800D799C->unk3C->unk84 = 0xFF0000FF;
    }
    D_800D799C->unk3C->unk84 = 0xFF;
    func_80008A18(D_800D799C, func_80154428 + 0x2B0, 1, 0);
    D_800D7998->unk44 |= 1;
}
