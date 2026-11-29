#include "common.h"

/* identical to func_80109E44 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[8]; u16 unk8; } Sub80109E44;
typedef struct {
    u32 flags : 13;
    u32 rest : 19;
    u8 pad4[0x10];
    Sub80109E44 *unk14;
    u8 pad18[8];
    Sub80109E44 *unk20;
    u8 pad24[8];
    Sub80109E44 *unk2C;
} S_8012BCA0;
typedef struct { u8 b80 : 1; u8 rest : 7; } S_8012BD00;
extern S_8012BCA0 D_8012BCA0;
extern S_8012BD00 D_8012BD00;
s32 func_8010AEF0(s32, S_8012BCA0 *, s32);

s32 func_8010B11C(s32 arg0) {
    s32 ret;

    D_8012BD00.b80 = 1;
    ret = func_8010AEF0(arg0, &D_8012BCA0, 8);
    D_8012BD00.b80 = 0;
    if ((D_8012BCA0.flags & 7) && (D_8012BCA0.unk20->unk8 & 4)) {
        D_8012BCA0.flags &= ~7;
    }
    if ((D_8012BCA0.flags & 0x38) && (D_8012BCA0.unk2C->unk8 & 4)) {
        D_8012BCA0.flags &= ~0x38;
    }
    if ((D_8012BCA0.flags & 0x1C0) && (D_8012BCA0.unk14->unk8 & 4)) {
        D_8012BCA0.flags &= ~0x1C0;
    }
    return ret;
}
