#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
void func_800A447C(s32, s32, void *);
void func_800B6CF8(s32 arg0);
void func_8019BB58(void);

extern s32 D_8021C454;

void func_801F5B1C_ovl8(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B6CF8;
    D_800E6A10[*D_8004A7C4] = 1.0f;
    D_800E98E0[*D_8004A7C4] = 0x5A;
    D_800E8920[*D_8004A7C4] = 0;
    func_8019BB58();
    func_800A447C((s32) D_800E7880[*D_8004A7C4], 2, &D_8021C454);
}
