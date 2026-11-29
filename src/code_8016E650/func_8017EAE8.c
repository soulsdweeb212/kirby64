#include "common.h"

/* identical to func_8017CA90 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x24]; u8 f24; u8 p25[3]; s32 f28; s32 f2C; s32 f30; s32 f34; u8 p38[4];
    s32 f3C; s32 f40; s32 f44; s32 f48; u8 p4C[0x10]; u8 f5C; u8 f5D; u8 f5E; u8 f5F;
    u8 p60[4]; f32 f64; f32 f68; f32 f6C; f32 f70;
} S;
extern S D_8018ED8C;
extern s32 D_800D6B24, D_800D71E0, D_800E98E0[];
extern f32 D_80189224;
extern void func_8017EAB0(void);
extern s32 func_800AEC70(s32, s32, s32);

void func_8017EAE8(s32 a) {
    if (D_800D6B24 == 0) {
        if (D_8018ED8C.f24 != 0) {
            func_8017EAB0();
        }
    }
}

void func_8017C890(void) {
    D_8018ED8C.f24 = 0;
    D_8018ED8C.f28 = 0;
    D_8018ED8C.f2C = D_800D71E0;
    D_8018ED8C.f30 = 0;
    D_8018ED8C.f34 = 0;
    D_8018ED8C.f5C = 0;
    D_8018ED8C.f3C = 0;
    D_8018ED8C.f64 = D_80189224;
    D_8018ED8C.f5D = 1;
    D_8018ED8C.f40 = 0;
    D_8018ED8C.f68 = D_80189224;
    D_8018ED8C.f5E = 1;
    D_8018ED8C.f44 = 0;
    D_8018ED8C.f6C = D_80189224;
    D_8018ED8C.f5F = 1;
    D_8018ED8C.f48 = 0;
    D_8018ED8C.f70 = D_80189224;
}

void func_8017C834(void) {
    D_800E98E0[func_800AEC70(10, 0, 0x70)] = 7;
    D_800E98E0[func_800AEC70(10, 0, 0x70)] = 8;
}

void func_8017C7D8(void) {
    D_800E98E0[func_800AEC70(10, 0, 0x70)] = 0xB;
    D_800E98E0[func_800AEC70(10, 0, 0x70)] = 0xC;
}
