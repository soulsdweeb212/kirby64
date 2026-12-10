#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800AFBB4(s32, s32 *);
void func_800B1434(void);
void func_800B1F68(s32, void *);
void func_800B33F4(void);
void func_800B7514(void);
void func_8019BB58(void);
void func_801A3280(void);

void func_801ED150_ovl8(s32 arg0) {
    func_801A3280();
    func_8019BB58();
    D_800DEF90[*D_8004A7C4] = func_800B7514;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DF150[*D_8004A7C4] = NULL;
    func_800AFBB4(0, D_8004A7C4);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B33F4();
    func_800AFA14();
}
