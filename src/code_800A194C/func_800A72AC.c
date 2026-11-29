#include "common.h"

s32 func_800A8358(s32);
void func_80002E48(s32, s32, s32, s32);
extern s32 **D_800D0184[];

typedef struct { s32 x, y, z; } S_V3;
typedef struct { u8 pad0[0x20]; f32 unk20; f32 unk24; f32 unk28; f32 unk2C; f32 unk30; u8 pad34[8]; S_V3 unk3C; S_V3 unk48; S_V3 unk54; } S_72AC_3C;
typedef struct { u8 pad0[0x3C]; S_72AC_3C *unk3C; } S_72AC;
extern S_72AC *D_800D79BC;
void func_8017644C(S_72AC *);

s32 func_800A8CE0(u32 arg0, s32 arg1)
{
  s32 i = (arg0 & 0xFFFF) * 2;
  s32 new_var2;
  s32 *p = (s32 *) (((char *) (*D_800D0184[arg0 >> 16])) + (i * 4));
  int new_var;
  s32 n = (p[1] - p[((arg0 & 0xFFFF) * 2) * 0]) | arg1;
  s32 r = func_800A8358(n);
  new_var2 = n;
  new_var = r;
  func_80002E48(p[0], r, new_var2 & 0xFFFFFC, new_var2);
  return new_var;
}

void func_800A72AC(S_72AC *arg0) {
    S_72AC_3C *dst;
    S_72AC_3C *src;
    dst = arg0->unk3C;
    src = D_800D79BC->unk3C;
    dst->unk3C = src->unk3C;
    dst->unk48 = src->unk48;
    dst->unk54 = src->unk54;
    dst->unk20 = src->unk20;
    dst->unk24 = src->unk24;
    dst->unk28 = src->unk28;
    dst->unk2C = src->unk2C;
    dst->unk30 = src->unk30;
    func_8017644C(arg0);
}
