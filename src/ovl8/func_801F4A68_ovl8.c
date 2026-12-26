#include "common.h"

extern s32 *D_8004A7C4;
extern u32 D_800DDC50[];
extern void (*D_800DF150[])(s32);
extern s32 D_800E8920[];
extern s32 D_8021C414;

void func_800A447C(s32, s32, void *);
void func_8019BC34(f32 arg0);
void func_801A0D50(void *);
void func_801F4A14_ovl8(s32 arg0);
void func_801F4B30_ovl8(s32 arg0);

void func_801F4A68_ovl8(s32 arg0) {
    D_800DF150[*D_8004A7C4] = func_801F4B30_ovl8;
    if (D_800E8920[*D_8004A7C4] == 1) {
        D_800DDC50[*D_8004A7C4] = 1;
    } else {
        D_800DDC50[*D_8004A7C4] = 3;
    }
    func_8019BC34(100.0f);
    func_801A0D50(func_801F4A14_ovl8);
    func_800A447C(D_800DDC50[*D_8004A7C4], 4, &D_8021C414);
}
