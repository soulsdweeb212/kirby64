#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern s32 D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[], D_800E25D0[], D_800E2790[], D_800E2950[], D_800E2B10[], D_800E2CD0[], D_800E2E90[];
extern s32 D_800E5F90[], D_800E6150[];
extern f32 D_800E6A10[], D_800E6BD0[], D_800E6D90[], D_800E9020[];
extern void func_800A9864(s32, s32, s32);
extern void func_800AA018(s32);
extern void func_800AA154(s32);
extern void func_800B33F4(void);
extern void func_800B4954(void);
extern void func_800F98EC(void *, f32);
extern void func_8019BB58(void);
extern void func_8019D958(u16);
extern void func_801A3280(void);

void func_801DCA44(s32 arg0) {
    s32 i;
    s32 v;
    v = D_800E0D50[*D_8004A7C4];
    func_801A3280();
    func_800A9864(0x100D8, 0x23, 0x10);
    func_8019BB58();
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    D_800DF150[*D_8004A7C4] = 0;
    D_800E5F90[*D_8004A7C4] = D_800E6150[*D_8004A7C4] = D_800E5F90[v];
    D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4] = D_800E6BD0[v];
    D_800E25D0[*D_8004A7C4] = D_800E2B10[*D_8004A7C4] = D_800E25D0[v];
    D_800E2950[*D_8004A7C4] = D_800E2E90[*D_8004A7C4] = D_800E2950[v];
    D_800E2790[*D_8004A7C4] = D_800E2CD0[*D_8004A7C4] = D_800E2790[v];
    D_800E6A10[*D_8004A7C4] = D_800E6A10[v];
    D_800E9020[*D_8004A7C4] = D_800E9020[D_800E0D50[*D_8004A7C4]];
    D_800E17D0[*D_8004A7C4] = D_800E17D0[v];
    func_800B33F4();
    func_800F98EC((void *)*D_8004A7C4, D_800E6A10[*D_8004A7C4] * 80.0f);
    func_800AA018(0x10615);
    func_800AA154(0x10614);
    func_8019D958(*D_8004A7C4);
}
