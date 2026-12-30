#include "common.h"

typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3f;
typedef struct 
{
  u8 pad[0x40];
  f32 unk40;
  f32 unk44;
  f32 unk48;
} ObjScale;
typedef struct 
{
  u8 pad[0x30];
  f32 unk30;
  f32 unk34;
  f32 unk38;
  u8 pad3C[0xC];
  f32 unk48;
} ObjRot;
typedef struct 
{
  s32 unk0;
  ObjRot *unk4;
  ObjScale *unk8;
} ObjDFBD0;
typedef struct 
{
  u8 pad[0x16];
  u8 unk16;
  u8 unk17;
  u8 pad18[0x88];
  s32 unkA0;
} S_8012E7C0;
typedef struct 
{
  u8 pad[0x5C];
} S_80197F60;
typedef struct 
{
  u8 pad[0x20];
} S_801982F8;
typedef struct 
{
  u8 pad[0x138];
  u32 unk138;
} S_8012BB68;
extern u16 D_80048F20[];
extern u32 *D_8004A7C4;
extern void *D_800DEF90[];
extern ObjDFBD0 *D_800DFBD0[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E41D0[];
extern s32 D_800E6310[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8060[];
extern s32 D_800E8760[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9560[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 *D_800EA360[];
extern f32 D_800EA6E0[];
extern S_8012BB68 func_8012BB68;
extern S_8012E7C0 D_8012E7C0;
extern s32 D_80190DD4;
extern s32 D_80191A84;
extern s32 D_80191AC8;
extern s32 D_80192358;
extern s32 D_801936F0;
extern f32 D_801936FC[];
extern s32 D_8019370C;
extern s32 D_80195270;
extern f32 D_801967C4[];
extern S_80197F60 D_80197F60[];
extern S_801982F8 D_801982F8[];
extern f32 D_80198438[];
f32 sqrtf(f32);
f32 func_8001870C(f32, f32);
f32 func_80018FBC(Vec3f *, Vec3f *);
void func_800191F8(Vec3f *, Vec3f *, f32);
void func_80019740(Vec3f *, Vec3f *, Vec3f *);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A7678(s32);
void func_800A7870(s32 *, s32 *);
void func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_800AFBB4(s32, u32 *);
void func_800B1900(u16);
void func_800BB468(s32, s32);
f32 func_800F9828(s32, s32);
void *func_801117BC(void *, s32);
void func_80111C4C(void *);
s32 func_8011D858(void *, s32, f32);
volatile short func_80154578_ovl5(void *, s32, f32);
s32 func_80155498_ovl5(S_80197F60 *);
s32 func_80155D50_ovl5(S_801982F8 *, void *, s32, s32);
void func_8016854C_ovl5(void *, ObjRot *, f32);
void func_8015ED2C_ovl5(s32 arg0)
{
  s32 ret;
  f32 dist;
  f32 dyAbs;
  f32 dz;
  f32 dy;
  f32 dx;
  ObjRot *o;
  f32 c;
  f32 f;
  f32 s;
  f32 t2;
  s32 near;
  f32 speed;
  f32 a;
  Vec3f sp64;
  Vec3f sp58;
  Vec3f sp4C;
  f32 t3;
  if (D_800E9C60[*D_8004A7C4] != 0)
  {
    if (D_800E9560[*D_8004A7C4]--)
    {
      func_80111C4C(func_801117BC(&D_80191A84, *D_8004A7C4));
      func_80155D50_ovl5(&D_801982F8[(*D_8004A7C4) - 4], &D_80195270, 0, *D_8004A7C4);
      return;
    }
    func_800B1900(*((u16 *) (((u8 *) D_8004A7C4) + 2)));
    return;
  }
  if (D_800EA6E0[*D_8004A7C4] != 1.0f)
  {
    D_800EA6E0[*D_8004A7C4] += 0.15f;
    if (D_800EA6E0[*D_8004A7C4] >= 1.0f)
    {
      D_800EA6E0[*D_8004A7C4] = 1.0f;
    }
    D_800DFBD0[*D_8004A7C4]->unk8->unk40 = D_800EA6E0[*D_8004A7C4];
    D_800DFBD0[*D_8004A7C4]->unk8->unk44 = D_800EA6E0[*D_8004A7C4];
    D_800DFBD0[*D_8004A7C4]->unk8->unk48 = D_800EA6E0[*D_8004A7C4];
  }
  if (D_8012E7C0.unk17 != 0)
  {
    D_8012E7C0.unkA0 = 0;
  }
  else
    if (D_8012E7C0.unk16 == 0)
  {
    if (D_80048F20[1] & 0x4000)
    {
      D_8012E7C0.unkA0 = 0;
    }
    else
      if (D_800E8060[*D_8004A7C4] != 0)
    {
      D_8012E7C0.unkA0 = 0;
    }
  }
  else
    if (D_80048F20[1] & 0x4000)
  {
    D_800E8060[*D_8004A7C4] = 1;
  }
  if ((D_8012E7C0.unkA0 != 0) && (D_800E8760[*D_8004A7C4] == 0))
  {
    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
    ret = func_80155D50_ovl5(&D_801982F8[(*D_8004A7C4) - 4], &D_801936F0, 0, *D_8004A7C4);
    D_800E41D0[*D_8004A7C4] = 0.0f;
    D_800E8920[*D_8004A7C4] = 0;
    func_80155498_ovl5(&D_80197F60[(*D_8004A7C4) - 4]);
    ret |= (func_8012BB68.unk138 >> 19) & 0x3F;
    if ((ret != 0) || (D_800E6310[*D_8004A7C4] != 0))
    {
      D_800E9AA0[*D_8004A7C4] = 1;
      D_800E64D0[*D_8004A7C4] = -D_800E64D0[*D_8004A7C4];
      func_800A7678(0x11F);
    }
    func_80111C4C(func_801117BC(&D_80190DD4, *D_8004A7C4));
    dyAbs = (D_800E2790[*D_8004A7C4] < D_800E2790[D_800E0D50[*D_8004A7C4]]) ? (-(D_800E2790[*D_8004A7C4] - D_800E2790[D_800E0D50[*D_8004A7C4]])) : (D_800E2790[*D_8004A7C4] - D_800E2790[D_800E0D50[*D_8004A7C4]]);
    dist = func_800F9828(*D_8004A7C4, D_800E0D50[*D_8004A7C4]);
    if (((dist != 9999.0f) && (((dist < 0.0f) ? (-dist) : (dist)) < 600.0f)) && (dyAbs < 480.0f))
    {
      o = D_800DFBD0[*D_8004A7C4]->unk4;
      dx = D_800E25D0[D_800E0D50[*D_8004A7C4]] - D_800E25D0[*D_8004A7C4];
      dy = (D_800E2790[D_800E0D50[*D_8004A7C4]] + 20.0f) - D_800E2790[*D_8004A7C4];
      dz = D_800E2950[D_800E0D50[*D_8004A7C4]] - D_800E2950[*D_8004A7C4];
      o->unk34 = func_8001870C(dx, dz) + 3.1415927f;
      o->unk30 = func_8001870C(dy, sqrtf((dx * dx) + (dz * dz)));
      o->unk38 = 0.0f;
      o->unk48 = (sqrtf(((dx * dx) + (dy * dy)) + (dz * dz)) - 18.0f) / 120.0f;
      func_8016854C_ovl5(&D_80191AC8, o, 1.0f);
      s = func_8002D6E0(o->unk30);
      c = func_80035810(o->unk30);
      D_80198438[0] = D_801936FC[0] * o->unk48;
      D_80198438[1] = D_801936FC[1] * o->unk48;
      D_80198438[2] = D_801936FC[2] * o->unk48;
      D_80198438[3] = D_801936FC[3] * o->unk48;
      t2 = (D_80198438[2] * c) - (D_80198438[3] * s);
      t3 = (D_80198438[2] * s) + (D_80198438[3] * c);
      D_80198438[2] = t2;
      D_80198438[3] = t3;
      func_80154578_ovl5(&D_8019370C, 0, o->unk34);
      if (D_800E98E0[*D_8004A7C4] == 0)
      {
        return;
      }
      if (func_8011D858(&D_80192358, D_800E0D50[*D_8004A7C4], 1.0f) == 0)
      {
        near = (((dist < 0) ? (-dist) : (dist)) < 160.0f) ? (1) : (0);
        sp64.x = dist;
        sp64.y = dy;
        sp58.x = D_800E64D0[*D_8004A7C4];
        sp58.y = D_800E3210[*D_8004A7C4];
        sp64.z = 0.0f;
        sp58.z = 0.0f;
        f = func_80018FBC(&sp58, &sp64);
        if (f == 3.1415927f)
        {
          if (D_800E64D0[*D_8004A7C4] > 0.0f)
          {
            a = (D_801967C4[near] * 3.1415927f) / 180.0f;
          }
          else
          {
            a = 3.1415927f - ((D_801967C4[near] * 3.1415927f) / 180.0f);
          }
        }
        else
        {
          if (f < ((D_801967C4[near] * 3.1415927f) / 180.0f))
          {
            sp58 = sp64;
          }
          else
          {
            func_80019740(&sp58, &sp64, &sp4C);
            func_800191F8(&sp58, &sp4C, (D_801967C4[near] * 3.1415927f) / 180.0f);
          }
          a = func_8001870C(sp58.y, sp58.x);
        }
        if (!(D_800E8AE0[*D_8004A7C4] & 4))
        {
          speed = 16.0f;
        }
        else
        {
          speed = 8.0f;
        }
        D_800E64D0[*D_8004A7C4] = func_80035810(a) * speed;
        D_800E6690[*D_8004A7C4] = 0;
        D_800E6850[*D_8004A7C4] = (speed < 0.0f) ? (-speed) : (speed);
        D_800E3210[*D_8004A7C4] = func_8002D6E0(a) * speed;
        D_800E3750[*D_8004A7C4] = 0;
        D_800E3C90[*D_8004A7C4] = (speed < 0.0f) ? (-speed) : (speed);
        if (D_800E8920[*D_8004A7C4] != 0)
        {
          if (D_800E9E20[*D_8004A7C4] == 0)
          {
            D_800E9E20[*D_8004A7C4] = D_800E8920[*D_8004A7C4];
            if (D_800E3210[*D_8004A7C4] != 0.0f)
            {
              D_800E3210[*D_8004A7C4] = (D_800E3210[*D_8004A7C4] < 0) ? (-D_800E3210[*D_8004A7C4]) : (0);
              func_800A7678(0x11F);
              D_800E8920[*D_8004A7C4] = 0;
            }
          }
          return;
        }
        if ((func_8012BB68.unk138 >> 19) & 0x1C0)
        {
          if (D_800E9FE0[*D_8004A7C4] == 0)
          {
            D_800E9FE0[*D_8004A7C4] = 1;
            D_800E3210[*D_8004A7C4] = (D_800E3210[*D_8004A7C4] > 0) ? (-D_800E3210[*D_8004A7C4]) : (0);
            func_800A7678(0x11F);
          }
        }
        else
        {
          D_800E9FE0[*D_8004A7C4] = 0;
        }
        D_800E9E20[*D_8004A7C4] = D_800E8920[*D_8004A7C4];
        return;
      }
      func_800BB468(9, 0x1E);
    }
  }
  D_800E9C60[*D_8004A7C4] = 1;
  D_800E9560[*D_8004A7C4] = 8;
  D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
  D_8012E7C0.unkA0 = 0;
  func_800A7870(D_800EA360[*D_8004A7C4], D_800EA360[*D_8004A7C4] + 1);
  D_800DEF90[*D_8004A7C4] = NULL;
  func_800AFBB4(0, D_8004A7C4);
  func_800A7678(0x59);
  func_800A7F74(2, 1, 0x30, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
}

