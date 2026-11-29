#include "common.h"

void func_80019C60(f32 (*m)[4], s32);
void func_8001CF00(f32 m[4][4], f32 angle);
void func_8001B838(f32 m[4][4], f32 angle, f32 b, f32 c, f32 d);
extern f32 D_80040C94;
extern f32 D_80040C98;

void func_8001CF90(s32 arg0, f32 angle) {
    f32 m[4][4];
    func_8001CF00(m, angle);
    func_80019C60(m, arg0);
}

void func_8001CFC8(f32 m[4][4], f32 x, f32 y, f32 z, f32 angle) {
    func_8001CF00(m, angle);
    m[3][0] = x;
    m[3][1] = y;
    m[3][2] = z;
}

void func_8001D060(f32 m[4][4], f32 angle, f32 b, f32 c, f32 d) {
    func_8001B838(m, angle * D_80040C94 / 180.0f, b, c, d);
}

void func_8001D0B4(s32 arg0, f32 angle, f32 b, f32 c, f32 d) {
    f32 m[4][4];
    func_8001B838(m, angle * D_80040C98 / 180.0f, b, c, d);
    func_80019C60(m, arg0);
}
