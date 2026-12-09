#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern u32 D_800E9E20[];
extern f32 D_8022F780;
void D_8021E184(void);
void D_8021EA20(void);
extern u8 D_80221928[];
void D_80221BC8(void);
s32 D_8021E2D0(s32, s32);
void func_8000B6BC(u32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA864(s32, s32);

void f_filler1(void) {}
void f_filler2(void) {}

void func_80221750(s32 arg0) {
    f32 f;
    D_8021E184();
    f = D_8022F780;
    D_800DEF90[*D_8004A7C4] = D_8021EA20;
    D_800E4550[*D_8004A7C4] = f;
    D_800E4710[*D_8004A7C4] = f;
    D_800E48D0[*D_8004A7C4] = f;
    func_800A9864(0x20060, 0x1869F, 0x10);
    D_8021E2D0(6, 1);
    D_800DF150[*D_8004A7C4] = D_80221928;
    while (1) {
        D_800E9E20[*D_8004A7C4] = 0;
        func_800AA018(0x202E2);
        func_800AA864(0x202E1, 1);
        D_800E9E20[*D_8004A7C4] = 1;
        D_80221BC8();
        while (D_800E9E20[*D_8004A7C4] == 1) {
            func_8000B6BC(1);
        }
        func_800AA018(0x202E4);
        func_800AA864(0x202E3, 1);
    }
}
