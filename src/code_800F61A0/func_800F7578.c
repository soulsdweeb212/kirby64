#include "common.h"

typedef struct 
{
  u8 p0[5];
  u8 f5;
  u8 p6[2];
  f32 x;
  f32 y;
  f32 z;
  u8 p14[0x18];
} E;
extern s32 D_800BE4F8;
extern u8 D_800D6C90[];
extern u8 D_800D6CD0[];
extern f32 D_800D6ED0[4][4];
extern s32 D_80129124;
extern E *D_801290E0;
extern s32 func_800FC9C0(s32, E *);
void func_800F7578(void)
{
  E *e;
  s32 i;
  s32 ok;
  f32 inv;
  f32 tx;
  f32 ty;
  f32 tz;
  if ((D_80129124 != 0) && (D_800BE4F8 != 6))
  {
    e = D_801290E0;
    for (i = 0; i < D_80129124; i++, e++)
    {
      if (!(e->f5 & 8))
      {
        ok = 0;
        if (!((D_800D6C90[i] | D_800D6CD0[i]) & 1))
        {
          inv = 1.0f / ((((D_800D6ED0[0][3] * e->x) + (D_800D6ED0[1][3] * e->y)) + (D_800D6ED0[2][3] * e->z)) + D_800D6ED0[3][3]);
          tx = ((((D_800D6ED0[0][0] * e->x) + (D_800D6ED0[1][0] * e->y)) + (D_800D6ED0[2][0] * e->z)) + D_800D6ED0[3][0]) * inv;
          if ((!(1.1f < tx)) && (!(tx < (-1.1f))))
          {
            ty = ((((D_800D6ED0[0][1] * e->x) + (D_800D6ED0[1][1] * e->y)) + (D_800D6ED0[2][1] * e->z)) + D_800D6ED0[3][1]) * inv;
            if ((!(2.0f < ty)) && (!(ty < (-2.0f))))
            {
              if (e->f5 & 0x20)
              {
                ok = 1;
              }
              else
              {
                tz = ((((D_800D6ED0[0][2] * e->x) + (D_800D6ED0[1][2] * e->y)) + (D_800D6ED0[2][2] * e->z)) + D_800D6ED0[3][2]) * inv;
                {
 if (0) { }
                }
                if (1)
                {
                }
                if (1)
                {
                }
                if (1)
                {
                }
                if (1)
                {
                }
                if (1)
                {
                }
                if ((!(1.05f < tz)) && (!(tz < (-1.05f))))
                {
                  ok = 1;
                }
              }
            }
          }
        }
        if (ok != 0)
        {
          if (D_800D6C90[i] & 0x80)
          {
            D_800D6C90[i] |= 0x80;
          }
          else
            if (func_800FC9C0(i, e) != (-1))
          {
            D_800D6C90[i] = 0x81;
          }
        }
        else
          if (!(D_800D6C90[i] & 1))
        {
          D_800D6C90[i] &= 0x7F;
        }
      }
    }

  }
}
