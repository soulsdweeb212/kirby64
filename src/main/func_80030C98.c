#include "common.h"

void func_80030B10(f32 *, s32);
void func_80030C10(f32 *m);

void func_80030C98(s32 arg0) {
    f32 m[16];
    func_80030C10(m);
    func_80030B10(m, arg0);
}

