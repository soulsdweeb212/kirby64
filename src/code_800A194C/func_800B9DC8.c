#include "common.h"

extern s32 D_800D6B88;
extern s32 D_800BE500;
extern s32 D_800BE504;
extern u8 D_800D6BC0[];
extern u8 D_800D6BC8[];
extern u8 D_800EC9F8[];
void func_800B891C(s32);
void func_800B8FC8(s32);
void func_800B92D8(s32);
void func_800B94FC(s32);
void func_800B96A0(s32, s32);

void func_800B9C50(s32 a);

void func_800B9CB4(s32 a, s32 b);

void func_800B9D60(s32 a, s32 b);

s32 func_800B9DC8(void) {
    if (D_800D6BC0[D_800BE500] != 0) {
        return 1;
    }
    return 0;
}
