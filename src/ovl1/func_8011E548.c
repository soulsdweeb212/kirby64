#include "common.h"

typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3f;
typedef struct 
{
  u8 pad0[0xA];
  s8 unkA;
  u8 padB[0x20 - 0xB];
  s32 unk20;
  u8 pad24[0x34 - 0x24];
  s32 unk34;
  u8 pad38[0x7C - 0x38];
  f32 unk7C;
  f32 unk80;
  u8 pad84[0xA0 - 0x84];
  s32 unkA0;
} Struct8012E7C0;
typedef struct 
{
  s32 unk0;
  s32 unk4;
  s32 unk8;
  s32 unkC;
} Entry10;
typedef struct 
{
  s32 unk0;
  Entry10 *unk4;
} Holder;
void func_8001E344(Vec3f *, s32, s32);
f32 func_800F89C0(Vec3f *, Vec3f *);
s32 func_80121194(void);
extern s32 *D_8004A7C4;
extern s32 D_800D6FAC;
extern u16 D_800D6FEA;
extern f32 D_800E17D0[];
extern f32 D_800E41D0[];
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern s32 D_800E6BD0[];
extern s32 D_800E8AE0[];
extern Struct8012E7C0 D_8012E7C0;
extern u8 func_801290DC[];
void func_8011E548(void)
{
  f32 speed;
  f32 diff;
  Vec3f v1;
  Vec3f v2;
  if ((!(D_8012E7C0.unk34 & 0x8000)) && (D_8012E7C0.unk34 & 1))
  {
    if (D_800E8AE0[*D_8004A7C4] & 6)
    {
      speed = 0.3925f;
    }
    else
    {
      speed = 0.52333331f;
    }
    if (((D_800D6FAC == 0) && (D_8012E7C0.unkA0 == 0)) && (D_800D6FEA & 0x4000))
    {
      D_8012E7C0.unkA = 1;
    }
    if (D_8012E7C0.unk20 == 0)
    {
      D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
      D_8012E7C0.unk20 = D_800E6A10[*D_8004A7C4];
      D_8012E7C0.unk7C = D_800E17D0[*D_8004A7C4] + 3.1415927f;
      if (D_8012E7C0.unk7C >= 6.2831855f)
      {
        D_8012E7C0.unk7C -= 6.2831855f;
      }
    }
    else
      if ((func_80121194() != 0) && (D_800D6FAC == 0))
    {
      D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
      D_8012E7C0.unk20 = D_800E6A10[*D_8004A7C4];
      func_8001E344(&v1, (*((Holder **) (func_801290DC + 0x38)))->unk4[D_800E5F90[*D_8004A7C4]].unk4, D_800E6BD0[*D_8004A7C4]);
      v2.x = (v2.y = (v1.y = 0.0f));
      v2.z = D_800E6A10[*D_8004A7C4];
      D_8012E7C0.unk7C = func_800F89C0(&v2, &v1);
      if (D_8012E7C0.unk7C < 0.0f)
      {
 do { D_8012E7C0.unk7C += 6.2831855f; } while (0);
      }
    }
    else
    {
      D_8012E7C0.unk7C = D_800E17D0[*D_8004A7C4];
    }
    D_8012E7C0.unk80 = D_800E41D0[*D_8004A7C4];
    if (D_8012E7C0.unk20 == (-1.0f))
    {
      if (D_8012E7C0.unk80 < D_8012E7C0.unk7C)
      {
        diff = (D_8012E7C0.unk80 + 6.2831855f) - D_8012E7C0.unk7C;
      }
      else
      {
        diff = D_8012E7C0.unk80 - D_8012E7C0.unk7C;
      }
      if ((diff - speed) < speed)
      {
        D_8012E7C0.unk80 = D_8012E7C0.unk7C;
        goto done;
      }
      D_8012E7C0.unk80 -= speed;
      if (D_8012E7C0.unk80 < 0.0f)
      {
        D_8012E7C0.unk80 += 6.2831855f;
      }
    }
    else
    {
      if (D_8012E7C0.unk7C < D_8012E7C0.unk80)
      {
        diff = (D_8012E7C0.unk7C + 6.2831855f) - D_8012E7C0.unk80;
      }
      else
      {
        diff = D_8012E7C0.unk7C - D_8012E7C0.unk80;
      }
      if ((diff - speed) < speed)
      {
        D_8012E7C0.unk80 = D_8012E7C0.unk7C;
        goto done;
      }
      D_8012E7C0.unk80 += speed;
      if (D_8012E7C0.unk80 >= 6.2831855f)
      {
        D_8012E7C0.unk80 -= 6.2831855f;
      }
    }
    D_800E41D0[*D_8004A7C4] = D_8012E7C0.unk80;
    return;
    done:
    D_8012E7C0.unk20 = 0;

    D_800E17D0[*D_8004A7C4] = D_8012E7C0.unk7C;
    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
    D_8012E7C0.unk34 &= ~1;
  }
}
