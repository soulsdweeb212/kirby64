#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[], *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E3050[], D_800E3210[], D_800E33D0[], D_800E3750[], D_800EB160[], D_800EB320[], D_800E6A10[];
extern s32 D_800E41D0[], D_800E8920[], D_800E9C60[], D_800E93A0[];
extern u8 D_801E098C[], D_801DAFA8[];
void func_801D1094();
void func_80019090(void *, s32, s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AFA14();
void func_8019B9B0();

typedef struct { f32 pad[4]; f32 x, y, z, w; } V3;

void func_801E03A4_ovl10(s32 arg0) {
    V3 w;
    u8 *a3 = D_800E1B50[*D_8004A7C4];
    D_800E9C60[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = D_801E098C;
    *(u8**)(a3 + 0x98) = D_801DAFA8;
    D_800DEF90[*D_8004A7C4] = (void*)func_801D1094;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9864(0x1009B, 0x23, 0x10);
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        if (D_800E93A0[*D_8004A7C4] & 2) {
            func_800AA018(0x1054B);
        } else {
            func_800AA018(0x1054A);
        }
    } else if (D_800E93A0[*D_8004A7C4] & 2) {
        func_800AA018(0x1054A);
    } else {
        func_800AA018(0x1054B);
    }
    func_8019B9B0();
    w.y = 0.0f;
    w.x = 0.0f;
    w.z = 1.0f;
    func_80019090(&w.x, 2, D_800E41D0[*D_8004A7C4]);
    D_800EB320[*D_8004A7C4] = 320.0f * w.x;
    D_800EB160[*D_8004A7C4] = 320.0f * w.z;
    D_800E3050[*D_8004A7C4] = 3.5f * w.x;
    D_800E33D0[*D_8004A7C4] = 3.5f * w.z;
    D_800E3210[*D_8004A7C4] = 10.0f;
    D_800E3750[*D_8004A7C4] = -1.0f;
    func_800AFA14();
}
