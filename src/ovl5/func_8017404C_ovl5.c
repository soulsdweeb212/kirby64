#include "common.h"
/* permute.py: 0 words differ (started at 1) */

extern u8 D_8012E7C0[];
extern u8 D_8012E7C4;
extern s8 D_8012E7CD;
s32 func_80018A44(s32);
void func_800A7678(s32);
extern s8 D_8012E7CE;
void func_8017404C_ovl5(s32 arg0, s32 arg1, f32 arg2)
{
  s8 new_var;
  if ((arg1 == 0) && (arg2 != 0.0f))
  {
    if (D_8012E7CE == 0)
    {
      if (func_80018A44(3) & 2)
      {
        func_800A7678(0xDE);
      }
      else
      {
        func_800A7678(0xDF);
      }
      func_800A7678(0xE7);
      *((s8 *) (((u8 *) D_8012E7C0) + 4)) = 0;
      *((s8 *) (((u8 *) D_8012E7C0) + 0xD)) = 5;
      return;
    }
    if (D_8012E7CE == (new_var = (s8) ((s32) arg2)))
    {
      if (func_80018A44(3) & 2)
      {
        func_800A7678(0xDE);
      }
      else
      {
        func_800A7678(0xDF);
      }
      func_800A7678(0xE7);
      D_8012E7C4 = 0;
      D_8012E7CD = 5;
    }
  }
}

