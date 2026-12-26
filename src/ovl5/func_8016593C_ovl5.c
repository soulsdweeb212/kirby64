#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0650[];
extern f32 D_800E09D0[];
extern s32 D_800E0D50[];
extern s32 D_800E0F10[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
extern s32 D_800EC2E0[];
void func_800A7678(s32);
void func_800A9864(s32, s32, s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B1900(u16);
void func_800B5094(void);
void func_801230E8(s32, s32, s32);
void func_8015488C_ovl5(s32, void *);

extern s32 D_80198800;
extern s32 func_80165CD8_ovl5;

void func_8016593C_ovl5(s32 arg0) {
    D_800DF150[*D_8004A7C4] = &func_80165CD8_ovl5;
    D_800E4550[*D_8004A7C4] = 0.2f;
    D_800E4710[*D_8004A7C4] = 0.2f;
    D_800E48D0[*D_8004A7C4] = 0.2f;
    switch (D_800EC2E0[*D_8004A7C4]) {
    case 0:
        D_800E0650[*D_8004A7C4] = 1;
        D_800DEF90[*D_8004A7C4] = func_800B5094;
        D_800E0F10[*D_8004A7C4] = 0xE;
        func_800AECC0(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
        func_800AED20(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
        func_800A9864(0x2004C, 0x22, 0x10);
        func_800AA154(0x202AD);
        func_800B1900(((u16 *)D_8004A7C4)[1]);
    case 1:
        D_800EA6E0[*D_8004A7C4] = D_800E2790[D_800E0D50[*D_8004A7C4]] + 40.0f;
        D_800EA8A0[*D_8004A7C4] = 25.0f;
        D_800EAA60[*D_8004A7C4] = -2.0f;
        D_800EAC20[*D_8004A7C4] = 0.35f;
        D_800EADE0[*D_8004A7C4] = D_800EAC20[*D_8004A7C4] / 15.0f;
        D_800E9720[*D_8004A7C4] = 0x17;
        D_800E9560[*D_8004A7C4] = 7;
        D_800EAFA0[*D_8004A7C4] = 0.0f;
        func_8015488C_ovl5(*D_8004A7C4, &D_80198800);
        D_800E41D0[*D_8004A7C4] = D_800E17D0[D_800E0D50[*D_8004A7C4]];
        D_800E25D0[*D_8004A7C4] = D_800E25D0[D_800E0D50[*D_8004A7C4]];
        D_800E2790[*D_8004A7C4] = D_800E2790[D_800E0D50[*D_8004A7C4]];
        D_800E2950[*D_8004A7C4] = D_800E2950[D_800E0D50[*D_8004A7C4]];
        func_800A7678(0x1C);
        func_800A9864(0x2004D, 0x22, 0x10);
        func_801230E8(0x202AF, 0x202B0, 0);
        func_800AFA14();
        break;
    }
}
