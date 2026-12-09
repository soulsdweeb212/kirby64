#include "common.h"

void D_8021E184(void);
s32 D_8021E2D0(s32, s32);
s32 func_80018A44(s32);
void func_800A9864(s32, s32, s32);
void func_800AFA14(void);
void func_801230E8(s32, s32, s32);
extern u32 *D_8004A7C4;
extern s32 D_800D6E64;
extern s32 D_800D6F18;
extern s32 D_800D71F8;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800EC2E0[];
extern f32 D_8022F774;

void func_802209E4(s32 arg0) {
    f32 f;

    D_8021E184();
    if (D_800D6E64 == 0) {
        D_800D6F18 = func_80018A44(3);
        D_800D6E64 = 1;
    }
    D_800D71F8 = D_8021E2D0(4, 2);
    D_800EC2E0[D_800D71F8] = D_800D6F18;
    D_8021E2D0(4, 3);
    f = D_8022F774;
    D_800E25D0[*D_8004A7C4] = 80.0f;
    D_800E2790[*D_8004A7C4] = 0.0f;
    D_800E2950[*D_8004A7C4] = -80.0f;
    D_800E4550[*D_8004A7C4] = f;
    D_800E4710[*D_8004A7C4] = f;
    D_800E48D0[*D_8004A7C4] = f;
    func_800A9864(0x2006F, 0x1869F, 0x10);
    func_801230E8(0x203D5, 0x203D6, 1);
    func_800AFA14();
}
