#include "common.h"

typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3f;
typedef struct 
{
  char p0[0x12];
  u16 t;
} Hit;
typedef struct 
{
  char p0[4];
  f32 f4;
  f32 f8;
  f32 fC;
  char p10[4];
  f32 f14;
  f32 f18;
  char p1c[4];
  u8 flags;
  u8 mode;
} P;
typedef struct 
{
  f32 f0;
  f32 f4;
  f32 f8;
  f32 fC;
  f32 f10;
  f32 f14;
  f32 f18;
  f32 f1C;
  f32 f20;
  f32 f24;
} Q;
typedef s32 (*Cb)(void *, void *, Vec3f *, f32 **, Hit **);
extern s32 D_8004A450;
extern char D_8012B9A0;
extern Q *D_8012B9AC;
extern void func_800FDA40(void *, f32, f32);
extern void func_800FDAB8(void *, f32, f32, f32, f32);
extern void func_800FDBB0(void *, f32, f32, f32, f32);
extern void func_800FDCB0(void *, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_800FDE6C(void *);
extern void func_800FDF88(void *, void *, s32);
extern void func_800FDFF4(s32);
extern void func_800FE0AC(f32, f32);
extern s32 func_80101920(Hit *, f32 *, s32, void *);
extern s32 func_80104468(Vec3f *, Vec3f *, f32 *, f32 *, Vec3f *, s32, s32, s32);
void func_800FE154(void *arg0, s32 arg1, Cb arg2)
{
  P *sp194;
  s32 sp190;
  Vec3f sp184;
  Vec3f sp178;
  Vec3f sp16C;
  f32 *sp168;
  Hit *sp164;
  char *sp160;
  f32 sp15C;
  f32 sp158;
  Vec3f sp14C;
  Vec3f sp140;
  f32 *sp13C;
  f32 *sp138;
  Hit *sp134;
  Hit *sp130;
  s32 sp12C;
  s32 sp128;
  char *sp124;
  Vec3f sp118;
  Vec3f sp10C;
  Vec3f sp100;
  Vec3f spF4;
  f32 spF0;
  f32 spEC;
  s32 spE8;
  s32 spE4;
  f32 spE0;
  f32 spDC;
  f32 spD8;
  f32 spD4;
  f32 spD0;
  f32 spCC;
  Vec3f spC0;
  Vec3f spB4;
  Vec3f spA8;
  f32 *spA4;
  Hit *spA0;
  f32 sp9C;
  f32 sp98;
  f32 sp94;
  f32 sp90;
  f32 sp8C;
  f32 sp88;
  f32 sp84;
  Vec3f sp78;
  Vec3f sp6C;
  f32 sp68;
  Vec3f sp5C;
  Vec3f sp50;
  f32 sp4C;
  sp194 = *((P **) (((char *) arg0) + 0x84));
  sp190 = 0;
  if (sp194->flags & 4)
  {
    return;
  }
  {
    if (sp194->mode == 1)
    {
      sp184.x = sp194->f4;
      sp184.y = sp194->f8 + sp194->f14;
      sp184.z = sp194->fC;
      sp178.x = sp184.x;
      sp178.y = sp194->f8 + sp194->f18;
      sp178.z = sp184.z;
      if ((arg2(&sp184, &sp178, &sp16C, &sp168, &sp164) != 0) && (func_80101920(sp164, sp168, 0, &D_8012B9A0) != 0))
      {
        func_800FDE6C(sp194);
        func_800FDF88(arg0, sp194, arg1);
        if (D_8004A450 != 0)
        {
          sp160 = ((char *) sp194) + 0xA8;
        }
        else
        {
          sp160 = ((char *) sp194) + 0x28;
        }
        if (sp164->t == 0x14)
        {
          sp190 = 1;
        }
        func_800FDFF4(sp190);
        sp15C = (-(((sp168[0] * D_8012B9AC->f0) + (sp168[2] * D_8012B9AC->f8)) + sp168[3])) / sp168[1];
        sp158 = (-(((sp168[0] * D_8012B9AC->f18) + (sp168[2] * D_8012B9AC->f20)) + sp168[3])) / sp168[1];
        func_800FE0AC(sp178.y, (sp15C + sp158) * 0.5f);
        func_800FDA40(sp160, sp15C, sp158);
      }
    }
    else
    {
      func_800FDE6C(sp194);
      sp12C = arg2(&D_8012B9AC->f0, &D_8012B9AC->fC, &sp14C, &sp13C, &sp134);
      if ((sp12C == 0) || (func_80101920(sp134, sp13C, 0, &D_8012B9A0) != 0))
      {
        sp128 = arg2(&D_8012B9AC->f18, &D_8012B9AC->f24, &sp140, &sp138, &sp130);
        if ((sp128 == 0) || (func_80101920(sp130, sp138, 0, &D_8012B9A0) != 0))
        {
          if ((sp128 != 0) || (sp12C != 0))
          {
            func_800FDF88(arg0, sp194, arg1);
            if (D_8004A450 != 0)
            {
              sp124 = ((char *) sp194) + 0xA8;
            }
            else
            {
              sp124 = ((char *) sp194) + 0x28;
            }
            if (((sp12C != 0) && (sp134->t == 0x14)) || ((sp128 != 0) && (sp130->t == 0x14)))
            {
              sp190 = 1;
            }
            func_800FDFF4(sp190);
            if ((sp12C != 0) && (sp128 != 0))
            {
              if (((sp13C == sp138) || ((((sp138[0] == sp13C[0]) && (sp138[1] == sp13C[1])) && (sp138[2] == sp13C[2])) && (sp138[3] == sp13C[3]))) || (((-sp138[3]) == sp13C[3]) && (((sp13C[2] * sp138[2]) + ((sp13C[1] * sp138[1]) + (sp138[0] * sp13C[0]))) == (-1.0f))))
              {
                func_800FE0AC(D_8012B9AC->f10, (sp14C.y + sp140.y) * 0.5f);
                func_800FDA40(sp124, sp14C.y, sp140.y);
                return;
              }
              sp10C.x = D_8012B9AC->f18;
              sp10C.z = D_8012B9AC->f20;
              sp10C.y = (-(((sp13C[0] * sp10C.x) + (sp13C[2] * sp10C.z)) + sp13C[3])) / sp13C[1];
              spE8 = func_80104468(&sp14C, &sp10C, sp13C, &spF0, &sp100, 0, 0, 0);
              if (spE8 == 0)
              {
                spF0 = 1.0f;
              }
              sp118.x = D_8012B9AC->f0;
              sp118.z = D_8012B9AC->f8;
              sp118.y = (-(((sp138[0] * sp118.x) + (sp138[2] * sp118.z)) + sp138[3])) / sp138[1];
              spE4 = func_80104468(&sp140, &sp118, sp138, &spEC, &spF4, 0, 0, 0);
              if (spE4 == 0)
              {
                spEC = 0.0f;
              }
              else
              {
                spEC = 1.0f - spEC;
              }
              if ((spE8 == 0) && (spE4 == 0))
              {
                spD4 = (-(((sp13C[0] * sp140.x) + (sp13C[2] * sp140.z)) + sp13C[3])) / sp13C[1];
                spE0 = sp13C[0] - sp138[0];
                spDC = sp13C[1] - sp138[1];
                spD8 = sp13C[2] - sp138[2];
                spD0 = (((sp140.x - sp14C.x) * spE0) + (spDC * (spD4 - sp14C.y))) + (spD8 * (sp140.z - sp14C.z));
                if (((spD0 < 0.0f) ? (-spD0) : (spD0)) > 0.0001f)
                {
                  spCC = (-(((((spE0 * sp14C.x) + (spDC * sp14C.y)) + (spD8 * sp14C.z)) + sp13C[3]) - sp138[3])) / spD0;
                  if ((spCC > 0.0f) && (spCC < 1.0f))
                  {
                    func_800FE0AC(D_8012B9AC->f10, (sp14C.y + sp140.y) * 0.5f);
                    func_800FDBB0(sp124, sp14C.y, sp140.y, ((spD4 - sp14C.y) * spCC) + sp14C.y, spCC);
                    return;
                  }
                }
                spC0.x = sp194->f4;
                spC0.y = sp194->f8 + sp194->f14;
                spC0.z = sp194->fC;
                spB4.x = spC0.x;
                spB4.y = sp194->f8 + sp194->f18;
                spB4.z = spC0.z;
                if ((arg2(&spC0, &spB4, &spA8, &spA4, &spA0) != 0) && (func_80101920(spA0, spA4, 0, &D_8012B9A0) != 0))
                {
                  sp9C = (-(((spA4[0] * D_8012B9AC->f0) + (spA4[2] * D_8012B9AC->f8)) + spA4[3])) / spA4[1];
                  sp98 = (-(((spA4[0] * D_8012B9AC->f18) + (spA4[2] * D_8012B9AC->f20)) + spA4[3])) / spA4[1];
                  func_800FE0AC(D_8012B9AC->f10, (sp9C + sp98) * 0.5f);
                  func_800FDA40(sp124, sp9C, sp98);
                }
              }
              else
              {
                if (spE8 != 0)
                {
                  if (spE4 == 0)
                  {
                    spEC = spF0;
                    spF4.y = (-(((sp138[0] * sp100.x) + (sp138[2] * sp100.z)) + sp138[3])) / sp138[1];
                  }
                }
                else
                  if (spE4 != 0)
                {
                  spF0 = spEC;
                  sp100.y = (-(((sp13C[0] * spF4.x) + (sp13C[2] * spF4.z)) + sp13C[3])) / sp13C[1];
                }
                if (spEC < spF0)
                {
                  if (spF4.y < sp100.y)
                  {
                    spEC = spF0;
                    spF4.y = (-(((sp138[0] * sp100.x) + (sp138[2] * sp100.z)) + sp138[3])) / sp138[1];
                  }
                  else
                  {
                    spF0 = spEC;
                    sp100.y = (-(((sp13C[0] * spF4.x) + (sp13C[2] * spF4.z)) + sp13C[3])) / sp13C[1];
                  }
                }
                sp94 = ((sp14C.y + sp100.y) * 0.5f) - D_8012B9AC->f10;
                sp90 = ((sp140.y + spF4.y) * 0.5f) - D_8012B9AC->f10;
                sp8C = (sp94 >= 80.0f) ? (255.0f) : ((sp94 / 80.0f) * 255.0f);
                sp88 = (sp90 >= 80.0f) ? (255.0f) : ((sp90 / 80.0f) * 255.0f);
                if (sp100.y < spF4.y)
                {
                  if (spF0 < 0.7f)
                  {
                    sp8C = 0.0f;
                  }
                  else
                  {
                    sp8C *= (spF0 - 0.7f) * 3.3333333f;
                  }
                }
                else
                {
                  sp84 = 1.0f - spF0;
                  if (sp84 < 0.7f)
                  {
                    sp88 = 0.0f;
                  }
                  else
                  {
                    sp88 *= (sp84 - 0.7f) * 3.3333333f;
                  }
                }
                func_800FDCB0(sp124, sp14C.y, sp140.y, sp100.y, spF4.y, spF0, spEC, (s32) sp8C, (s32) sp88);
              }
            }
            else
              if (sp12C != 0)
            {
              sp78.x = D_8012B9AC->f18;
              sp78.z = D_8012B9AC->f20;
              sp78.y = (-(((sp13C[0] * sp78.x) + (sp13C[2] * sp78.z)) + sp13C[3])) / sp13C[1];
              if (func_80104468(&sp14C, &sp78, sp13C, &sp68, &sp6C, 0, 0, 0) != 0)
              {
                func_800FE0AC(D_8012B9AC->f10, (sp14C.y + sp6C.y) * 0.5f);
                func_800FDAB8(sp124, sp14C.y, sp6C.y, 0.0f, sp68);
                return;
              }
              func_800FE0AC(D_8012B9AC->f10, (sp14C.y + sp78.y) * 0.5f);
              func_800FDA40(sp124, sp14C.y, sp78.y);
            }
            else
            {
              sp5C.x = D_8012B9AC->f0;
              sp5C.z = D_8012B9AC->f8;
              sp5C.y = (-(((sp138[0] * sp5C.x) + (sp138[2] * sp5C.z)) + sp138[3])) / sp138[1];
              if (func_80104468(&sp140, &sp5C, sp138, &sp4C, &sp50, 0, 0, 0) != 0)
              {
                func_800FE0AC(D_8012B9AC->f10, (sp50.y + sp140.y) * 0.5f);
                func_800FDAB8(sp124, sp50.y, sp140.y, 1.0f - sp4C, 1.0f);
                return;
              }
              func_800FE0AC(D_8012B9AC->f10, ((sp5C.y + sp140.y) * 0.5f) * 1.0f);
              func_800FDA40(sp124, sp5C.y, sp140.y);
            }
          }
        }
      }
    }
  }
}

