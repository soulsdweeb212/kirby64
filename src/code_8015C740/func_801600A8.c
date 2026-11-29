#include "common.h"

typedef struct { u8 pad0[4]; u8 f4; u8 f5; u8 f6; u8 f7; u8 f8; u8 pad9[3]; } E;
extern E D_8018E228[];
extern s32 func_8015F4C4(u8, u8, s32);

void func_80160088(s32 arg0) {
    D_8018E228[arg0].f4 = 3;
}

s32 func_801600A8(s32 arg0, s32 arg1) {
    E *e;
    u8 a;
    if (arg1 == 1) {
        e = &D_8018E228[arg0];
        a = e->f8;
    } else {
        e = &D_8018E228[arg0];
        a = e->f7;
    }
    if (func_8015F4C4(a, e->f6, arg0) == 2) {
        return 1;
    }
    return 0;
}
