#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { V3 a; V3 b; } V6;
typedef struct {
  u8 p0[0x20];
  f32 f20;
  u8 p24[4];
  f32 f28;
  f32 f2C;
  u8 p30[0xC];
  V3 v3C;
  V3 v48;
} S;
typedef struct { u8 p0[0x3C]; S *f3C; } G;
typedef struct {
  u8 p0[0x10];
  f32 f10;
  u8 p14[0x40];
  f32 f54;
  f32 f58;
} Ar;
extern G *D_800D799C;
extern V6 D_800D7B20;
extern V6 D_800D7B38;
extern V3 D_800D7B2C;
extern f32 D_80128848;
extern V6 D_80129370;
extern V6 D_801292C8;
extern V6 D_801293DC;
extern f32 D_80129400;
extern f32 D_80129404;
extern s32 D_80129408;
extern s32 D_8012940C;
extern s32 func_800FC03C(f32 *, f32 *, f32 *);

s32 func_800FC164(Ar *arg0) {
    s32 pad;
    f32 new_var;
    f32 sp2C;
    S *new_var2;
    S *s1;
    s32 cnt = 0;

    s1 = D_800D799C->f3C;
    new_var = D_8012940C * D_80128848;
    sp2C = D_80129408 * D_80128848;
    if (func_800FC03C(&D_80129370.a.x, &D_801292C8.a.x, &D_801293DC.a.x)) cnt++;
    if (func_800FC03C(&D_80129370.a.y, &D_801292C8.a.y, &D_801293DC.a.y)) cnt++;
    if (func_800FC03C(&D_80129370.a.z, &D_801292C8.a.z, &D_801293DC.a.z)) cnt++;
    if (func_800FC03C(&D_80129370.b.x, &D_801292C8.b.x, &D_801293DC.b.x)) cnt++;
    if (func_800FC03C(&D_80129370.b.y, &D_801292C8.b.y, &D_801293DC.b.y)) cnt++;
    if (func_800FC03C(&D_80129370.b.z, &D_801292C8.b.z, &D_801293DC.b.z)) cnt++;
    D_800D7B38 = D_800D7B20;
    s1->v48.x = (D_80129400 * sp2C) + D_80129370.a.x;
    s1->v48.y = (D_80129404 * sp2C) + D_80129370.a.y;
    new_var2 = s1;
    s1->v48.z = D_80129370.a.z;
    s1->v3C.x = (D_80129400 * new_var) + D_80129370.b.x;
    s1->v3C.y = (D_80129404 * new_var) + D_80129370.b.y;
    s1->v3C.z = D_80129370.b.z;
    D_800D7B20.a = s1->v48;
    D_800D7B2C = s1->v3C;
    new_var2->f20 = arg0->f10;
    s1->f28 = arg0->f54;
    s1->f2C = arg0->f58;
    if (cnt == 6) {
        return 1;
    }
    return 0;
}
