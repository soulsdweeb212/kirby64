#include "common.h"

typedef struct { u8 p0[0x20]; f32 f20; u8 p1[4]; f32 f28, f2c; u8 p2[0xC]; f32 f3c, f40; u8 p3[4]; f32 f48, f4c; } O;
typedef struct { u8 p[0x3C]; O *o; } H;
typedef struct { u8 p[0x10]; f32 f10; u8 q[0x40]; f32 f54, f58; } Q;
extern s32 D_80129138;
extern Q D_801291B0;
extern f32 D_80129400, D_80129404;
extern s32 D_80129408, D_8012940C;
extern H *D_800D799C;
void func_800FA438(s32, void *);
void func_800FC53C(void) {
    O *v = D_800D799C->o;
    f32 a, b;
    func_800FA438(D_80129138, &D_801291B0);
    a = D_8012940C * 0.01f;
    b = D_80129408 * 0.01f;
    v->f48 = v->f48 + D_80129400 * b;
    v->f4c = v->f4c + D_80129404 * b;
    v->f3c = v->f3c + D_80129400 * a;
    v->f40 = v->f40 + D_80129404 * a;
    v->f20 = D_801291B0.f10;
    v->f28 = D_801291B0.f54;
    v->f2c = D_801291B0.f58;
}
