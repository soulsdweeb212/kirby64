#include "common.h"

typedef struct { f32 x; u8 b; } S30;
typedef struct { f32 x, y, z; } V;
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern f32 D_800E3050[];
extern f32 D_800E33D0[];
extern f32 D_800E6A10[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern f32 D_800EA8A0[];
extern void func_801DB1E0();
extern void func_8000B6BC(u8);
extern void func_800A9EA4(s32);
extern void func_800AA864(s32, s32);
extern void func_800AFA14();
extern void func_801E5C4C(V *, u8);
extern void func_801E5CF0(f32);
extern void func_801E63E4(S30 *);

void func_801E95C4(s32 arg0) {
    S30 s30;
    u8 c;
    V v;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800E6A10[*D_8004A7C4] = -1.0f;
    func_800A9EA4(0x10369);
    func_800AA864(0x10368, 1);
    func_800A9EA4(0x1036D);
    func_800A9EA4(0x1036C);
    func_801E63E4(&s30);
    D_800EA8A0[*D_8004A7C4] = s30.x;
    c = s30.b;
    v.x = D_800EA8A0[*D_8004A7C4];
    v.z = 0.0f;
    func_801E5C4C(&v, s30.b);
    func_8000B6BC(c);
    D_800E33D0[*D_8004A7C4] = 0.0f;
    D_800E3050[*D_8004A7C4] = D_800E33D0[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = func_801DB1E0;
    func_801E5CF0(D_800EA8A0[*D_8004A7C4]);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
