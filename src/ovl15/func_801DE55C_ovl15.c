#include "common.h"

void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800B33F4(void);
void func_8019BB58(void);
void func_8019D958(u16);
extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern s32 D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern s32 D_800E8920[];
extern f32 D_800E9020[];
extern void func_800B7560(void);

void func_801DE55C_ovl15(s32 arg0) {
    s32 idx;

    idx = D_800E0D50[*D_8004A7C4];
    func_8019BB58();
    D_800DEF90[*D_8004A7C4] = func_800B7560;
    D_800DF150[*D_8004A7C4] = 0;
    D_800E17D0[*D_8004A7C4] = D_800E17D0[idx];
    D_800E9020[*D_8004A7C4] = D_800E9020[idx];
    D_800E8920[*D_8004A7C4] = 0;
    func_800B33F4();
    func_800A9864(0x100E9, 0x23, 0x10);
    func_800AA018(0x10673);
    func_800AA154(0x10672);
    func_8019D958(((u16 *)D_8004A7C4)[1]);
}
