#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[], D_800E9C60[], D_800E9E20[], D_800E9FE0[], D_800E9560[], D_800E8920[];
extern void *D_800DEF90[];
extern f32 D_800E3050[], D_800E3210[], D_800E33D0[], D_800E3590[], D_800E3750[], D_800E3910[], D_800E3AD0[], D_800E3C90[], D_800E3E50[], D_800E6A10[], D_800EA8A0[], D_800EAA60[];
extern f32 D_801F4B70;
typedef struct { f32 x; u8 b; } A;
typedef struct { f32 x, y, z; f32 w; } V;
void func_800A9EA4(s32);
void func_800A9EC4(s32, f32, s32);
void func_800AA864(s32, s32);
void func_800A7678(s32);
void func_801E63E4(A *);
void func_801E5B08(V *, u8, f32);
void func_801E5CF0(f32);
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_801DB1E0(void);

void func_801EAB98(s32 arg0) {
    A a;
    V v;
    u8 s0;
    f32 z, w;
    s32 *p, *q, *r;

    p = D_8004A7C4;
    D_800E9C60[*p] = 0;
    D_800E9E20[*p] = 0;
    D_800E9FE0[*p] = -1;
    D_800E9560[*p] = 0;
    D_800DDFD0[*p] = 1;
    D_800E6A10[*p] = -1.0f;
    func_800A9EA4(0x1036F);
    func_800AA864(0x1036E, 1);
    func_800A9EA4(0x10396);
    func_800AA864(0x10395, 2);
    func_800A9EA4(0x1037E);
    func_800AA864(0x1037D, 1);
    func_800A9EA4(0x10380);
    func_800A9EA4(0x1037F);
    func_801E63E4(&a);
    q = D_8004A7C4;
    D_800EA8A0[*q] = a.x;
    s0 = a.b;
    v.x = D_800EA8A0[*q];
    v.y = 0.0f;
    v.z = 0.0f;
    func_801E5B08(&v, a.b, -0.4f);
    if (D_800E9E20[*D_8004A7C4] == 0) {
        do {
            s0--;
            func_8000B6BC(1);
        } while (D_800E9E20[*D_8004A7C4] == 0);
    }
    func_800A9EA4(0x10382);
    func_800A9EA4(0x10381);
    func_8000B6BC(s0);
    r = D_8004A7C4;
    D_800E3910[*r] = 0.0f;
    z = D_800E3910[*r];
    D_800E3750[*r] = z;
    D_800E3590[*r] = z;
    D_800E33D0[*r] = z;
    D_800E3210[*r] = z;
    D_800E3050[*r] = z;
    D_800E3E50[*r] = D_801F4B70;
    w = D_800E3E50[*r];
    D_800E3C90[*r] = w;
    D_800E3AD0[*r] = w;
    D_800E9C60[*r] = 1;
    D_800DEF90[*r] = func_801DB1E0;
    func_801E5CF0(D_800EA8A0[*r]);
    D_800EAA60[*D_8004A7C4] = -1.0f;
    func_800A7678(0x1CA);
    D_800E8920[*D_8004A7C4] = 1;
    func_800A9EA4(0x10386);
    func_800A9EC4(0x10385, 0.0f, 1);
    D_800E9E20[*D_8004A7C4] = 2;
    func_800AFA14();
}
