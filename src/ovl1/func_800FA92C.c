#include "common.h"

typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V;
typedef struct 
{
  u8 pad[0x3C];
  u8 *u3C;
} G;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  u8 p0[0xC];
  f32 a;
  f32 b;
  f32 c;
  V pos;
  s32 u30;
  s32 u34;
  s32 u38;
} B;
typedef struct 
{
  u8 p0[0x14];
  f32 u14;
  u8 p1[4];
  u8 u1C;
  u8 u1D;
  u8 p2[0x1A];
  f32 u38;
  f32 u3C;
  f32 u40;
  f32 u44;
  f32 u48;
  f32 u4C;
  f32 u50;
} A;
extern G *D_800D799C;
extern f32 D_80128800;
extern f32 D_80128804;
extern f32 D_80128808;
extern f32 D_80128810;
f32 func_8001870C(f32, f32);
void func_80018D7C(V *, V *);
void func_80018DEC(V *, void *, V *);
volatile int func_800191F8(V *, void *, f32);
void func_80019740(void *, V *, V *);
f32 sqrtf(f32);
void func_800FA92C(s32 arg0, A *a1, B *a2)
{
  u8 *obj;
  s32 flags1;
  s32 flags2;
  f32 inv;
  f32 t;
  f32 u;
  V sp4C;
  V sp40;
  f32 ang1;
  f32 ang2;
  f32 d1;
  f32 d2;
  obj = D_800D799C->u3C;
  flags2 = 0;
  inv = D_80128800;
  a2->a = a2->x;
  a2->b = a2->y;
  a2->c = a2->z;
  flags1 = 0;
  u = a1->u48;
  if (inv != u)
  {
    a2->a = u;
  }
  if (inv != a1->u4C)
  {
    a2->b = a1->u4C + a1->u14;
  }
  u = a1->u50;
  if (inv != u)
  {
    a2->c = u;
 } if (a1->u1D != 0) { if ((a2->u30 | a2->u38) != 0) { func_80018DEC(&sp4C, a2, &a2->pos); t = (func_8001870C(sp4C.z, -sp4C.x) / D_80128804) * 180.f; ang1 = t; if (t < 0.0f) { ang1 = t; ang1 = ang1 + 360.0f; } if (ang1 < a1->u40) { ang1 = a1->u40; flags1 = 1; } if (a1->u44 < ang1) {
        ang1 = a1->u44;
        flags1 |= 2;
      }
      if (flags1 != 0)
      {
        sp4C.x = -sqrtf((sp4C.z * sp4C.z) + (sp4C.x * sp4C.x));
        sp4C.y = 0.0f;
        sp4C.z = 0.0f;
        func_800191F8(&sp4C, obj + 0x54, (ang1 * D_80128808) / 180.0f);
        func_80018D7C(&sp4C, &a2->pos);
        a2->a = sp4C.x;
        a2->c = sp4C.z;
      }
    }
  }
  if ((a1->u1C != 0) && (a2->u34 != 0))
  {
    func_80018DEC(&sp4C, &a2->a, &a2->pos);
    ang2 = 180.0f - ((func_8001870C(sqrtf((sp4C.z * sp4C.z) + (sp4C.x * sp4C.x)), sp4C.y) / 3.1415927f) * 180.0f);
    if (ang2 < a1->u38)
    {
      ang2 = a1->u38;
      flags2 = 1;
    }
    if (a1->u3C < ang2)
    {
      ang2 = a1->u3C;
      flags2 |= 2;
    }
    if (flags2 != 0)
    {
      sp4C.y = 0.0f;
      func_80019740(obj + 0x54, &sp4C, &sp40);
      func_800191F8(&sp4C, &sp40, ((ang2 - 90.0f) * D_80128810) / 180.0f);
      a2->a = a2->pos.x + sp4C.x;
      a2->b = a2->pos.y - sp4C.y;
      a2->c = a2->pos.z + sp4C.z;
    }
  }
}
