#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DEF90[];
extern s32 D_800DF150[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern void func_8000B6BC(s32, f32 *, f32 *);
extern void func_800AFA14(void);
extern void func_800AFBB4(s32, s32 *);
extern void func_800B19F4(s32, s32);
extern void func_800B33F4(void);
extern void func_801A3280();

void func_801DC4BC(s32 arg0) {
    s32 *ip = D_8004A7C4;
    f32 *p = &D_800E6A10[*ip];
    *p = -*p;
    D_800E64D0[*ip] = D_800E6A10[*ip] * 10.0f;
    func_8000B6BC(6, p, D_800E6A10);
    func_800B33F4();
    func_800B19F4(0x7D, *D_8004A7C4);
    func_800AFBB4(0, D_8004A7C4);
    ip = D_8004A7C4;
    D_800DEF90[*ip] = 0;
    D_800DF150[*ip] = 0;
    func_801A3280();
    func_800AFA14();
}
