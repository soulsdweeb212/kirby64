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

void func_800B9C50(s32 a) {
    if (D_800D6B88 >= 0) {
        func_800B96A0(a, 1);
        func_800B92D8(a);
        func_800B94FC(a);
        func_800B8FC8(a);
        func_800B891C(a);
        func_800B96A0(a, 0);
    }
}



