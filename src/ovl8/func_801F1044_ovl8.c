#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern f32 D_800EA6E0[];
extern s32 D_801CD048;
extern f32 D_8021C320[];
extern f32 D_8021C330[];
extern f32 D_8021C340[];
extern f32 D_8021C350[];
void func_8000B6BC(s32);
void func_800A9864(u32, u32, u32);
void func_800AA018(s32);
void func_800B6A2C(s32 arg0);
void func_8019B9B0(void);
void func_801ACF84(s32);
void func_801F13B4_ovl8(void);

void func_801F1044_ovl8(s32 arg0) {
    u8 sp;

    sp = D_800E7880[*D_8004A7C4];
    func_8019B9B0();
    D_800DEF90[*D_8004A7C4] = func_800B6A2C;
    D_800DF150[*D_8004A7C4] = func_801F13B4_ovl8;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CD048;
    D_800E6A10[*D_8004A7C4] = 1.0f;
    D_800E2790[*D_8004A7C4] += 16.0f;
    D_800EA6E0[*D_8004A7C4] = 0.5f;
    func_800A9864(0x100A2, 0x23, 0x10);
    D_800E64D0[*D_8004A7C4] = D_8021C320[sp];
    D_800E3210[*D_8004A7C4] = D_8021C330[sp];
    D_800E3750[*D_8004A7C4] = -0.65f;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800AA018(0x10560);
    D_800E8920[*D_8004A7C4] = 0;
    while (D_800E8920[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
        D_800EA6E0[*D_8004A7C4] += 0.1f;
        if (D_800EA6E0[*D_8004A7C4] > 1.0f) {
            D_800EA6E0[*D_8004A7C4] = 1.0f;
        }
    }
    D_800E64D0[*D_8004A7C4] = D_8021C340[sp];
    D_800E3210[*D_8004A7C4] = D_8021C350[sp];
    D_800E3750[*D_8004A7C4] = -0.65f;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    D_800E8920[*D_8004A7C4] = 0;
    while (D_800E8920[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
        D_800EA6E0[*D_8004A7C4] += 0.1f;
        if (D_800EA6E0[*D_8004A7C4] > 1.0f) {
            D_800EA6E0[*D_8004A7C4] = 1.0f;
        }
    }
    func_801ACF84(arg0);
}
