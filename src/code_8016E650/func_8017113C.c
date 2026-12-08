#include "common.h"

typedef struct O { u8 p[0x40]; f32 x40; } O;
extern s32 D_8018E998[];
extern s32 D_8018E478[][82];
extern u8 D_8018EB58[][0x52];
extern s32 D_8018ECA8[];
extern s32 *D_8004A7C4;
extern O *D_800DE350[];
extern f32 D_800E2790[], D_800E2950[], D_800E3210[];
extern s32 D_800E98E0[], D_800E9AA0[];
extern s32 D_80187BF4[][2];
extern s32 D_80187C34[][2];
void func_8000B6BC(s32);
void func_800AA018(s32);
s32 func_800AEC08(s32, s32, s32);
void func_800AFBB4(s32, s32 *);
void func_800BB4E4(s32, s32, s32);
s32 func_8016FFC4(s32);
void func_80170098(s32, f32);
s32 func_80170820(s32);
s32 func_80172B10(s32, s32);
void func_8017113C(s32 arg0, s32 arg1, s32 arg2) {
    s32 *s3;
    s32 s0, v0;
    s3 = &D_8018E998[arg0];
    s0 = func_80172B10(arg0, *s3);
    if (D_8018ECA8[arg0] == 0) {
        func_800BB4E4(arg0, 9, 0x1E);
    }
    if (func_8016FFC4(s0) != 0) {
        D_800E98E0[D_8018E478[arg0][*s3]] = 1;
    } else if (s0 == 0xC) {
        if (D_800DE350[D_8018E478[arg0][*s3]]->x40 >= 112.0f) {
            D_800E9AA0[D_8018E478[arg0][*s3]] = 1;
        }
    } else if (s0 == 8 || s0 == 9) {
        if (D_800DE350[D_8018E478[arg0][*s3]]->x40 >= 80.0f) {
            D_800E9AA0[D_8018E478[arg0][*s3]] = 1;
        }
    }
    func_800AA018(D_80187C34[arg1][0]);
    func_800AA018(D_80187C34[arg1][1]);
    v0 = func_800AEC08(8, 0, 0x70);
    D_800E98E0[v0] = 9;
    D_800E9AA0[v0] = arg0;
    D_800E3210[*D_8004A7C4] = -10.0f;
    func_8000B6BC(0x14);
    D_800E3210[*D_8004A7C4] = 0.0f;
    func_800AFBB4(0, D_8004A7C4);
    for (s0 = 0; s0 != 15; s0++) {
        func_80170098(arg0, (f32)(*s3 - func_80170820(arg0)) * 450.0f / 15.0f);
        func_8000B6BC(1);
    }
    D_8018EB58[arg0][*s3] = 0;
    v0 = func_80170820(arg0);
    *s3 = v0;
    D_800E2950[*D_8004A7C4] = D_800E2950[D_8018E478[arg0][v0]];
    if (func_8016FFC4(func_80172B10(arg0, v0)) != 0) {
        D_800E2790[*D_8004A7C4] = 0.0f;
    } else {
        D_800E2790[*D_8004A7C4] = 75.0f;
    }
    func_800AA018(D_80187BF4[arg1][0]);
    func_800AA018(D_80187BF4[arg1][1]);
    func_800AFBB4(1, D_8004A7C4);
}
