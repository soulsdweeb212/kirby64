#include "common.h"

typedef struct O { u8 pad0[0x18]; s32 f18, f1C; u8 pad20[0x1C]; s32 f3C; u8 pad40[0x18]; s32 f58; u8 pad5C[0x10]; s32 f6C, f70, f74; } O;
extern O *D_800DFBD0[];
extern s32 D_8015C714;

s32 func_801587CC(s32 arg0) {
    s32 ret;
    switch (arg0) {
    case 0: ret = D_800DFBD0[D_8015C714]->f6C; break;
    case 1: ret = D_800DFBD0[D_8015C714]->f58; break;
    case 2: ret = D_800DFBD0[D_8015C714]->f74; break;
    case 3: ret = D_800DFBD0[D_8015C714]->f1C; break;
    case 4: ret = D_800DFBD0[D_8015C714]->f18; break;
    case 5: ret = D_800DFBD0[D_8015C714]->f70; break;
    case 6: ret = D_800DFBD0[D_8015C714]->f3C; break;
    }
    return ret;
}
