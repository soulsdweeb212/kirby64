#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D6E64;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800EBBE0[];
extern s32 D_800EBDA0[];
extern u8 D_8021E894[];
extern u8 D_8021F600[];
extern f32 D_8022F754;
extern f32 D_8022F758;
void D_8021E184(void);
s32 D_8021E2D0(s32, s32);
void D_8021FA2C(void);
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AFA14(void);
s32 func_800FCE50(void);
void func_801230E8(s32, s32, s32);

void func_802978B8(s32 arg0) {
    f32 f;
    s32 r;

    D_8021E184();
    D_800E98E0[*D_8004A7C4] = 0;
    r = func_800FCE50();
    f = D_8022F754;
    D_800E9AA0[*D_8004A7C4] = r;
    D_800DEF90[*D_8004A7C4] = D_8021E894;
    D_800DF150[*D_8004A7C4] = D_8021F600;
    D_800E41D0[*D_8004A7C4] = D_8022F758;
    D_800E4550[*D_8004A7C4] = f;
    D_800E4710[*D_8004A7C4] = f;
    D_800E48D0[*D_8004A7C4] = f;
    D_800EBBE0[*D_8004A7C4] = D_8021E2D0(1, 3);
    D_800EBDA0[*D_8004A7C4] = D_8021E2D0(1, 4);
    func_800A9864(0x2006F, 0x1869F, 0x10);
    if (D_800D6E64 == 0) {
        func_801230E8(0x203CD, 0x203CE, 0);
        while (D_800E98E0[*D_8004A7C4] == 0) {
            func_8000B6BC(1);
        }
        D_8021FA2C();
        func_801230E8(0x203CB, 0x203CC, 1);
    }
    func_801230E8(0x203CF, 0x203D0, 0);
    func_800AFA14();
}
