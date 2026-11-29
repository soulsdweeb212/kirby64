#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern void *D_800DEF90[], *D_800DF150[];
extern f32 D_800E2790[];
extern s32 D_800E98E0[], D_800E9AA0[], D_800EBBE0[], D_800EBDA0[], D_800EBF60[];
extern void func_800B1434(void);
extern void func_800AFA14(void);
extern void func_800AFBB4(s32, s32 *);
extern void func_800B19F4(s32, s32);
extern void func_800B1F68(s32, void (*)(void));
extern void func_8019BB58(void);
extern s32 func_801DBF70(s32, f32);

void func_801DBE00(s32 arg0) {
    func_8019BB58();
    func_800B19F4(0x7D, *D_8004A7C4);
    func_800AFBB4(0, D_8004A7C4);
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DF150[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = func_801DBF70(3, 0.0f);
    D_800E9AA0[*D_8004A7C4] = func_801DBF70(4, 0.0f);
    D_800EBDA0[*D_8004A7C4] = func_801DBF70(1, 120.0f);
    D_800EBF60[*D_8004A7C4] = func_801DBF70(2, 120.0f);
    D_800EBBE0[*D_8004A7C4] = func_801DBF70(7, 0.0f);
    D_800E2790[*D_8004A7C4] = 100.0f;
    func_800AFA14();
}
