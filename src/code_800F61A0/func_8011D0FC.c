#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800D6FB2;
extern s32 D_800DD8D0[];
extern void (*D_800DF310[])(s32, s32, f32);
extern s32 D_800E8AE0[];
extern u16 D_80128444[][14];
extern u8 D_8012E7C0[];
void func_800A7678(s32);
s32 *func_800A19EC(s32, s32);
void func_800B2340(f32 *, s32, s32);
void func_800BB468(u32, s32);
void func_8011D0FC(s32 arg0, s32 arg1, f32 arg2)
{
  f32 t1;
  s32 a;
  s32 *obj;
  f32 t2;
  s32 v;
  s32 lo;
  s32 flags;
  f32 vec[3];
  switch (arg1)
  {
    case 9:
      func_800BB468((u32) arg2, 0);
      break;

    case 12:
      t1 = arg2;
      a = *(s32 *) &t1;
      if (a < 0)
      {
        return;
      }
      if ((a == 5) || (a == 6) || (a == 0x267))
      {
        flags = D_800E8AE0[*D_8004A7C4];
        if (flags & 7)
        {
          if (flags & 2)
          {
            func_800A7678(0x10C);
          }
          else
          {
            func_800A7678(9);
          }
        }
        else if (D_800D6FB2 == 2)
        {
          if (D_8012E7C0[7] != 0)
          {
            func_800A7678(7);
          }
          else
          {
            func_800A7678(8);
          }
        }
        else if (D_8012E7C0[7] == 0)
        {
          func_800A7678(D_80128444[*((u16 *) (D_8012E7C0 + 0x10A))][0]);
        }
        else
        {
          func_800A7678(D_80128444[*((u16 *) (D_8012E7C0 + 0x10A))][1]);
        }
      }
      else
      {
        func_800A7678(a);
      }
      break;

    case 13:
      t2 = arg2;
      v = *(s32 *) &t2;
      lo = v & 0xFFFF;
      if (lo >= 0)
      {
        obj = func_800A19EC(v >> 16, lo);
        if (obj != 0)
        {
          if (obj[0x4C / 4] != 0)
          {
            func_800B2340(vec, arg0, 0xFFFF);
            ((f32 *) obj[0x4C / 4])[1] = vec[0];
            ((f32 *) obj[0x4C / 4])[2] = vec[1];
            ((f32 *) obj[0x4C / 4])[3] = vec[2];
          }
          else
          {
            obj[0x48 / 4] = arg0;
          }
        }
      }
      break;

    case -1:
      D_800DD8D0[*D_8004A7C4] |= 0x40000000;
      break;

    case -2:
      D_800DD8D0[*D_8004A7C4] |= 0x80000000;
      break;

    default:
      if (D_800DF310[*D_8004A7C4] != 0)
      {
        D_800DF310[*D_8004A7C4](arg0, arg1, arg2);
      }
      break;
  }
}
