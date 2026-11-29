#include "common.h"

void func_8001BBAC(void *, f32, f32, f32);
void func_80019C60(void *, s32);

void func_8001D264(s32 a0, f32 a1, f32 a2, f32 a3) {
    f32 m[16];
    func_8001BBAC(m, (a1 * 3.1415927f) / 180.0f, (a2 * 3.1415927f) / 180.0f, (a3 * 3.1415927f) / 180.0f);
    func_80019C60(m, a0);
}
