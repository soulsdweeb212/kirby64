#include "common.h"

typedef struct { u8 pad0[4]; u8 f4; u8 f5; u8 f6; u8 f7; u8 f8; u8 pad9[3]; } E;
extern E D_8018E228[];
extern s32 func_8015F4C4(u8, u8, s32);

void func_80160088(s32 arg0) {
    D_8018E228[arg0].f4 = 3;
}

