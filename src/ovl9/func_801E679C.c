#include "common.h"

extern s32 *D_8004A7C4;
extern u32 D_800DD8D0[];
extern s32 D_800DDFD0[], D_800E9C60[], D_800E9E20[];
extern f32 D_800E3050[], D_800E3210[], D_800E33D0[], D_800E3590[], D_800E3750[], D_800E3910[], D_800E3AD0[], D_800E3C90[], D_800E3E50[], D_800E6A10[], D_800EA8A0[];
extern f32 D_801F4B34;
typedef struct { f32 x; u8 b; } A;
typedef struct { f32 x, y, z; f32 w; } V;
void func_800A9EA4(s32);
void func_800AA864(s32, s32);
void func_801E63E4(A *);
void func_801E5B08(V *, u8, f32);
void func_8000B6BC(s32);
void func_800AFA14(f32 *, f32 *);
void func_801E679C(s32 arg0) {
    A a;
    V v;
    u8 s0;
    f32 z, w;
    s32 *p, *q, *r;
    p = D_8004A7C4;
    D_800E9C60[*p] = 0;
    D_800E9E20[*p] = 0;
    D_800DDFD0[*p] = 1;
    D_800E6A10[*p] = -1.0f;
    func_800A9EA4(0x1034E);
    func_800AA864(0x1034D, 2);
    func_800A9EA4(0x10342);
    func_800A9EA4(0x10341);
    func_801E63E4(&a);
    q = D_8004A7C4;
    D_800EA8A0[*q] = a.x;
    s0 = a.b;
    v.x = D_800EA8A0[*q];
    v.y = -20.0f;
    v.z = 0.0f;
    func_801E5B08(&v, a.b, -0.4f);
    if (D_800E9E20[*D_8004A7C4] == 0) {
        do {
            s0--;
            func_8000B6BC(1);
        } while (D_800E9E20[*D_8004A7C4] == 0);
    }
    func_800A9EA4(0x10344);
    func_800A9EA4(0x10343);
    if ((D_800DD8D0[*D_8004A7C4] >> 30) == 0) {
        do {
            s0--;
            func_8000B6BC(1);
        } while (!(D_800DD8D0[*D_8004A7C4] & 0xC0000000));
    }
    func_800A9EA4(0x10346);
    func_800A9EA4(0x10345);
    func_8000B6BC(s0);
    r = D_8004A7C4;
    D_800E3910[*r] = 0.0f;
    z = D_800E3910[*r];
    D_800E3750[*r] = z;
    D_800E3590[*r] = z;
    D_800E33D0[*r] = z;
    D_800E3210[*r] = z;
    D_800E3050[*r] = z;
    D_800E3E50[*r] = D_801F4B34;
    w = D_800E3E50[*r];
    D_800E3C90[*r] = w;
    D_800E3AD0[*r] = w;
    D_800E9E20[*r] = 2;
    func_800AFA14(D_800E3910, D_800E3E50);
}
