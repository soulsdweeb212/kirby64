#include "common.h"

void func_80178E98(s32 a0, s32 idx, s32 x, s32 y);

void func_80179118(s32 arg0, s32 arg1, f32 arg2, f32 arg3) {
    s32 y;

    if (arg1 >= 100) {
        arg1 = 99;
    }
    y = arg3;
    func_80178E98(arg0, arg1 % 10, (s32) (arg2 + 7.0f), y);
    func_80178E98(arg0, arg1 / 10, (s32) arg2, y);
}
