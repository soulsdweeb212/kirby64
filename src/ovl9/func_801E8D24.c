#include "common.h"

typedef struct { f32 x; u8 b; } P;
typedef struct { f32 pad[2]; f32 v[3]; } Q;
extern s32 *D_8004A7C4;
extern s32 D_800E9C60[], D_800E9E20[], D_800DDFD0[];
extern f32 D_800E6A10[], D_800EA8A0[], D_800E3910[], D_800E3750[], D_800E3590[], D_800E33D0[], D_800E3210[], D_800E3050[], D_800E3E50[], D_800E3C90[], D_800E3AD0[];
extern f32 D_801F4B48;
extern void func_800AA864(s32, s32), func_801E63E4(P *), func_801E5B08(f32 *, u8, u32), func_8000B6BC(u8), func_800AFA14(f32 *, f32 *);
void func_801E8D24(s32 arg0) {
    P sp40;
    u8 sp3F;
    Q q;
    f32 a, b;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800E6A10[*D_8004A7C4] = -1.0f;
    func_800AA864(0x10360, 2);
    func_801E63E4(&sp40);
    D_800EA8A0[*D_8004A7C4] = sp40.x;
    sp3F = sp40.b;
    q.v[0] = D_800EA8A0[*D_8004A7C4];
    q.v[1] = -20.0f;
    q.v[2] = 0.0f;
    func_801E5B08(q.v, sp40.b, 0xBECCCCCD);
    func_8000B6BC(sp3F);
    D_800E3910[*D_8004A7C4] = 0.0f;
    a = D_800E3910[*D_8004A7C4];
    D_800E3750[*D_8004A7C4] = a;
    D_800E3590[*D_8004A7C4] = a;
    D_800E33D0[*D_8004A7C4] = a;
    D_800E3210[*D_8004A7C4] = a;
    D_800E3050[*D_8004A7C4] = a;
    D_800E3E50[*D_8004A7C4] = D_801F4B48;
    b = D_800E3E50[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = b;
    D_800E3AD0[*D_8004A7C4] = b;
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14(D_800E3910, D_800E3E50);
}
