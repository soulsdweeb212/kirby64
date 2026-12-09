#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70D4, D_800EBBE0[], D_800DEF90[], D_800DEC10[], D_800DF150[];
extern f32 D_800D70D8[], D_800E17D0[], D_800E9020[], D_801EFDFC;
extern void func_8019BB58(s32);
extern void func_800B19F4(s32, s32);
extern void func_800AFBB4(s32, s32 *);
extern void func_800B4924(void);
extern void func_800B1434(void);
extern void func_800B1F68(s32, void *);
extern void func_800B33F4(void);
extern s32 func_8019E0A4(s32, s32);
extern void func_800AFA14(void);
void func_801DCA84_ovl15(s32 arg0) {
    s32 t;
    s32 *pa = &arg0;
    func_8019BB58(*pa);
    func_800B19F4(0x79, *D_8004A7C4);
    func_800AFBB4(0, D_8004A7C4);
    D_800DEF90[*D_8004A7C4] = (s32)func_800B4924;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DF150[*D_8004A7C4] = 0;
    func_800B33F4();
    D_800D70D4 = 0;
    D_800D70D8[15] = D_801EFDFC;
    D_800D70D8[12] = 0.0f;
    D_800D70D8[14] = 0.0f;
    D_800D70D8[13] = 160.0f;
    D_800EBBE0[*D_8004A7C4] = func_8019E0A4(5, 1);
    t = D_800EBBE0[*D_8004A7C4];
    if (t != -1) {
        D_800E17D0[t] = D_800E17D0[*D_8004A7C4];
        D_800E9020[D_800EBBE0[*D_8004A7C4]] = D_800E9020[*D_8004A7C4];
    }
    func_800AFA14();
}
