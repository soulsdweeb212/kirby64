#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[], *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E3050[], D_800E3210[], D_800E33D0[], D_800E3590[], D_800E3750[], D_800E3910[], D_800EB160[], D_800EB320[];
extern s32 D_800E41D0[], D_800E8920[];
extern u8 D_801E024C[], D_801DAF84[];
void func_801D1094();
void func_80019090(void *, s32, s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AFA14();
void func_8019B9B0();

typedef struct { f32 pad[8]; f32 x, y, z, w; } V3;

void func_801DFB44_ovl10(s32 arg0) {
    V3 w;
    u8 *a3 = D_800E1B50[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = D_801E024C;
    *(u8**)(a3 + 0x98) = D_801DAF84;
    D_800DEF90[*D_8004A7C4] = (void*)func_801D1094;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9864(0x1009B, 0x23, 0x10);
    func_800AA018(0x1054C);
    func_8019B9B0();
    w.y = 0.0f;
    w.x = 0.0f;
    w.z = 1.0f;
    func_80019090(&w.x, 2, D_800E41D0[*D_8004A7C4]);
    D_800EB320[*D_8004A7C4] = 320.0f * w.x;
    D_800EB160[*D_8004A7C4] = 320.0f * w.z;
    D_800E3050[*D_8004A7C4] = 9.0f * w.x;
    D_800E33D0[*D_8004A7C4] = 9.0f * w.z;
    D_800E3590[*D_8004A7C4] = -0.125f * w.x;
    D_800E3910[*D_8004A7C4] = -0.125f * w.z;
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = -0.5f;
    func_800AFA14();
}
