#include "common.h"

typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V3;
typedef struct 
{
  s32 a;
  f32 b;
} S44;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3750[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
extern f32 D_8021DA7C;
f32 func_8001870C(f32, f32);
void func_80019090(V3 *, s32, f32);
void func_800B1EC8(s32, void *);
void func_80199F1C(s32);
s32 func_8019A7E8(f32);
s32 func_8019A900(S44 *);
f32 func_8019B144(void);
void func_80204750_ovl8(void);
void func_80204D5C_ovl8(s32 arg0)
{
  u8 *sp4C;
  S44 sp44;
  s32 pad[2];
  f32 sp38;
  V3 sp2C;
  f32 t;
  f32 r;
  sp4C = D_800E1B50[*D_8004A7C4];
  if (func_8019A7E8(480.0f) == 0)
  {
    D_800DDC50[*D_8004A7C4] = 3;
 if (1) { } if (1) { } if (1) { }
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_80204750_ovl8);
    return;
  }
  if (D_800E6A10[*D_8004A7C4] != D_800E6A10[0])
  {
    D_800DDC50[*D_8004A7C4] = 3;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_80204750_ovl8);
    return;
  }
  func_8019A900(&sp44);
  sp38 = sp44.b;
  r = func_8001870C(func_8019B144() - D_800E2790[*D_8004A7C4], sp38);
  sp2C.z = 0.0f;
  sp2C.y = 0.0f;
  sp2C.x = D_8021DA7C;
  func_80019090(&sp2C, 4, r);
  D_800E6690[*D_8004A7C4] = sp2C.x;
  D_800E3750[*D_8004A7C4] = sp2C.y;
  if (sp4C[0x3C] == 0)
  {
    if (((f32) sp44.a) != D_800E6A10[*D_8004A7C4])
    {
      t = D_800E64D0[*D_8004A7C4];
      if (((t < 0.0f) ? (-t) : (t)) < 1.0f)
      {
        func_80199F1C(arg0);
      }
    }
  }
}
