#include "common.h"

typedef struct {
    u8 pad0[0x24]; u8 f24; u8 p25[3]; s32 f28; s32 f2C; s32 f30; s32 f34; u8 p38[4];
    s32 f3C; s32 f40; s32 f44; s32 f48; u8 p4C[0x10]; u8 f5C; u8 f5D; u8 f5E; u8 f5F;
    u8 p60[4]; f32 f64; f32 f68; f32 f6C; f32 f70;
} S;
extern S func_8018ECDC;
extern s32 D_800D6B24, D_800D71E0, D_800E98E0[];
extern f32 D_80189224;
extern void func_8017C938(void);
extern s32 func_800AEC70(s32, s32, s32);

void func_8017CA90(s32 a) {
    if (D_800D6B24 == 0) {
        if (func_8018ECDC.f24 != 0) {
            func_8017C938();
        }
    }
}

void func_8017C890(void) {
    func_8018ECDC.f24 = 0;
    func_8018ECDC.f28 = 0;
    func_8018ECDC.f2C = D_800D71E0;
    func_8018ECDC.f30 = 0;
    func_8018ECDC.f34 = 0;
    func_8018ECDC.f5C = 0;
    func_8018ECDC.f3C = 0;
    func_8018ECDC.f64 = D_80189224;
    func_8018ECDC.f5D = 1;
    func_8018ECDC.f40 = 0;
    func_8018ECDC.f68 = D_80189224;
    func_8018ECDC.f5E = 1;
    func_8018ECDC.f44 = 0;
    func_8018ECDC.f6C = D_80189224;
    func_8018ECDC.f5F = 1;
    func_8018ECDC.f48 = 0;
    func_8018ECDC.f70 = D_80189224;
}

void func_8017C834(void) {
    D_800E98E0[func_800AEC70(10, 0, 0x70)] = 7;
    D_800E98E0[func_800AEC70(10, 0, 0x70)] = 8;
}

void func_8017C7D8(void) {
    D_800E98E0[func_800AEC70(10, 0, 0x70)] = 0xB;
    D_800E98E0[func_800AEC70(10, 0, 0x70)] = 0xC;
}
