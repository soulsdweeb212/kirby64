#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern s32 *D_800DFBD0[];
extern s32 D_800E0650[];
extern f32 D_800E09D0[];
extern s32 D_800E0D50[];
extern s32 D_800E0F10[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800EA520[];
extern s32 D_800EC2E0[];
extern u8 D_8012E7C0[];

void func_8000B6BC(s32);
void func_800A22D4(s32);
s32 func_800A8100(s32, s32, s32, s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B1900(u16);
extern s32 func_80166E2C_ovl5;

void func_80166BB4_ovl5(s32 arg0) {
    D_800EA520[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = &func_80166E2C_ovl5;
    D_800E4550[*D_8004A7C4] = 0.2f;
    D_800E4710[*D_8004A7C4] = 0.2f;
    D_800E48D0[*D_8004A7C4] = 0.2f;
    if (D_800EC2E0[*D_8004A7C4] == 0) {
        D_800E0650[*D_8004A7C4] = 1;
        func_800AECC0(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
        func_800AED20(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
        D_800E0F10[*D_8004A7C4] = 2;
        func_800A9864(0x20052, 0x22, 0x10);
        func_800AA154(0x202B9);
        D_800EA520[*D_8004A7C4] = func_800A8100(1, 1, 0x24, D_800DFBD0[D_800E0D50[*D_8004A7C4]][2]);
        func_800AA018(0x202BA);
        while (*(s32 *)(D_8012E7C0 + 0x44) == 0) {
            func_8000B6BC(1);
        }
        func_800A22D4(D_800EA520[*D_8004A7C4]);
        D_800EA520[*D_8004A7C4] = 0;
        if (*(s32 *)(D_8012E7C0 + 0x44) == 5) {
            func_800AA154(0x202BB);
        }
        func_800B1900(*(u16 *)((u8 *)D_8004A7C4 + 2));
    } else {
        D_800E0F10[*D_8004A7C4] = 8;
        func_800A9864(0x20053, 0x22, 0x10);
        func_800AFA14();
    }
}
