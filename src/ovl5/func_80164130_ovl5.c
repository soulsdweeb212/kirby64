#include "common.h"

typedef struct 
{
  u8 pad[0x44];
  f32 unk44;
} S_44;
typedef struct 
{
  s32 unk0;
  S_44 *unk4;
} S_DFBD0;
typedef struct 
{
  u8 pad[0xC];
  f32 x;
  f32 y;
  f32 z;
  f32 scale;
} Pos;
typedef struct 
{
  u8 pad[0x20];
  Pos *pos;
} Obj;
typedef struct 
{
  s32 unk0;
  u8 pad[0x1C];
} S_20;
extern s32 *D_8004A7C4;
extern S_DFBD0 *D_800DFBD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
extern void *D_800E98E0[];
extern f32 D_800EA6E0[];
extern s32 D_800EC2E0[];
extern s32 D_80191268;
extern s32 D_80191288;
extern s32 D_801912A8;
extern s32 D_80193B40;
extern void *D_80193C40[];
extern void *D_80193C4C[];
extern void *D_80193C58[];
extern S_20 D_80198540[];
Obj *func_80111A04(void *, u32);
void func_80111C4C(Obj *);
s32 func_80152070_ovl5(void *, void *, u8, f32);
void func_80155D50_ovl5(S_20 *, void **, s32, u32);
void func_80164130_ovl5(s32 arg0)
{
  f32 scale;
  void **s;
  Obj *o;
  void *p;
  D_800E41D0[*D_8004A7C4] = 0.0f;
  scale = D_800DFBD0[*D_8004A7C4]->unk4->unk44;
  switch (D_800EC2E0[*D_8004A7C4])
  {
    case 5:
      s = D_80193C40;
      o = func_80111A04(&D_80191268, *D_8004A7C4);
      break;

    case 32:
      s = D_80193C4C;
      o = func_80111A04(&D_80191288, *D_8004A7C4);
      break;

    default:
      s = D_80193C58;
      o = func_80111A04(&D_801912A8, *D_8004A7C4);
      break;

  }

  o->pos->scale *= scale;
  o->pos->x = D_800E25D0[*D_8004A7C4];
  o->pos->y = D_800E2790[*D_8004A7C4];
  o->pos->z = D_800E2950[*D_8004A7C4];
  func_80111C4C(o);
  D_800E41D0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
  p = D_800E98E0[*D_8004A7C4];
  s[2] = D_800E98E0[*D_8004A7C4];
  func_80152070_ovl5(&D_80193B40, p, 0x10, scale / 3.0f);
  func_80155D50_ovl5(&D_80198540[(*D_8004A7C4) - (60 & 0xFFFF)], s, 0, *D_8004A7C4);
}

