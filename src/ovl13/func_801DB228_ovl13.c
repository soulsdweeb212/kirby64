#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800EC120[], D_800DEF90[], D_800E8E60[], D_800E98E0[], D_800E9AA0[], D_800E9C60[], D_800EA520[], D_800DDC50[];
extern f32 D_800E41D0[], D_800E2790[], D_800E2950[], D_800EC660[];
extern s32 func_801DC954_ovl13(void);
extern void func_801A0D50(void *);
extern void func_801DB3B0_ovl13(s32);
extern void func_800A9760(s32);
extern void func_801DCB48_ovl13(void);
extern void func_800B7790(void);
void func_801DB228_ovl13(s32 arg0) {
    D_800EC120[*D_8004A7C4] = func_801DC954_ovl13();
    D_800DEF90[*D_8004A7C4] = (s32)func_800B7790;
    func_801A0D50(func_801DB3B0_ovl13);
    func_800A9760(0x1006B);
    func_801DCB48_ovl13();
    D_800E8E60[*D_8004A7C4] = 1;
    D_800E41D0[*D_8004A7C4] = 0.0f;
    D_800E2790[*D_8004A7C4] -= 20.0f;
    D_800E2950[*D_8004A7C4] -= 800.0f;
    D_800E98E0[*D_8004A7C4] = 2;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800EA520[*D_8004A7C4] = 0;
    D_800EC660[*D_8004A7C4] = 0;
    D_800DDC50[*D_8004A7C4] = 0;
    func_801DB3B0_ovl13(arg0);
}
