#include "common.h"

void func_8001BF88(f32 *m, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6);
void func_80019C60(void *, s32);

void func_8001D34C(s32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6) {
    f32 m[16];
    func_8001BF88(m, a1, a2, a3, (a4 * 3.1415927f) / 180.0f, (a5 * 3.1415927f) / 180.0f, (a6 * 3.1415927f) / 180.0f);
    func_80019C60(m, a0);
}
