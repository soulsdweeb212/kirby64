#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern void *D_800DF150[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_80187CDC;
extern s32 D_80187CE0[];
extern f32 D_8018DC6C;
extern s32 D_8018E478[][82];
extern u8 D_8018ECD8;
void func_80175808(void);
void func_801773C4(void);
void func_800A7678(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800B1900(u16);
void func_800B1F68(s32, void *);

void func_8017559C(s32 arg0, s32 arg1, s32 arg2) {
    f32 f;

    D_800E98E0[*D_8004A7C4] = arg1;
    D_800E9AA0[*D_8004A7C4] = arg2;
    D_800DF150[*D_8004A7C4] = func_80175808;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_801773C4);
    func_800A9864(D_80187CDC, 99999, 0x10);
    func_800AA018(D_80187CE0[0]);
    if (D_80187CE0[0] != 0) {
        func_800AA018(D_80187CE0[1]);
    }
    f = D_8018DC6C;
    D_800E4550[*D_8004A7C4] = f;
    D_800E4710[*D_8004A7C4] = f;
    D_800E48D0[*D_8004A7C4] = f;
    if (D_8018ECD8 == 3) {
        D_800E25D0[*D_8004A7C4] = D_800E25D0[D_8018E478[arg1][arg2]];
        D_800E2790[*D_8004A7C4] = 0.0f;
        D_800E2950[*D_8004A7C4] = D_800E2950[D_8018E478[arg1][arg2]];
    } else {
        D_800E25D0[*D_8004A7C4] = D_800E25D0[D_8018E478[arg1][arg2]];
        D_800E2790[*D_8004A7C4] = 75.0f;
        D_800E2950[*D_8004A7C4] = D_800E2950[D_8018E478[arg1][arg2]];
    }
    func_800A7678(0xFB);
    func_800AF27C();
    func_800B1900(*D_8004A7C4);
}
