#include "common.h"

void func_8000FE2C(void *, s32, f32);
void *func_8000BE90(void *);
void func_8000C144(void *, s32, f32);
void func_800B1C7C(s32);
extern void *D_800D79D8[];
extern s32 *D_8004A7C4;
extern s32 D_800DD8D0[];
extern void (*D_800DF310[])(s32, s32, f32);
extern void (*D_800DEDD0[])(s32);

void func_800B2F54(s32 arg0, s32 arg1, f32 arg2) {
    func_8000FE2C(D_800D79D8[(arg0 - 10) >> 1], arg1, arg2);
}



