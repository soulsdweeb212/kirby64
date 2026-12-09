#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern f32 D_800E6A10[];
extern f32 D_800E9020[];
extern f32 D_800EAA60[];
extern u8 func_801E94C4[];
void func_800B7560(void);
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
void func_8019BB58(void);
void func_8019D958(u16);

void func_801E93E8_ovl15(s32 arg0) {
    D_800E6A10[*D_8004A7C4] = -1.0f;
    func_800A9864(0x100B7, 0x23, 0x10);
    D_800E17D0[*D_8004A7C4] = D_800E17D0[D_800E0D50[*D_8004A7C4]];
    D_800E9020[*D_8004A7C4] = D_800E9020[D_800E0D50[*D_8004A7C4]];
    func_8019BB58();
    D_800DEF90[*D_8004A7C4] = func_800B7560;
    D_800DF150[*D_8004A7C4] = func_801E94C4 + 0xCC;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AA018(0x105B6);
    func_800AA018(0x105B5);
    while (D_800EAA60[*D_8004A7C4] > 0.0f) {
        func_8000B6BC(1);
    }
    func_8019D958(*D_8004A7C4);
}
