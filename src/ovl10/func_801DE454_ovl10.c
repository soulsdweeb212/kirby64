#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern struct 
{
  char p[0x3C];
  u8 f3C;
} *D_800E1B50[];
extern f32 D_800E64D0[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern void func_801DE258_ovl10();
extern void func_801DDEC0_ovl10();
extern void func_800B1EC8(s32, void *);
void func_801DE454_ovl10(s32 arg0)
{
  struct 
  {
    char p[0x3C];
    u8 f3C;
  } *new_var2;
  s32 *new_var;
  new_var2 = D_800E1B50[*D_8004A7C4];
  if (new_var2->f3C == 0)
  {
    if (D_800E9720[*D_8004A7C4] == 0)
    {
      {
      }
      D_800E9720[*D_8004A7C4] = 0x3C;
      func_801DE258_ovl10();
      new_var = D_800E9560;
      D_800E64D0[*D_8004A7C4] = 0.0f;
      if (new_var[*D_8004A7C4] != 0)
      {
        D_800DDC50[*D_8004A7C4] = 4;
      }
      else
      {
        D_800DDC50[*D_8004A7C4] = 2;
      }
      if (D_800E1B50)
      {
      }
      if (0)
      {
      }
 func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DDEC0_ovl10); } else {
      D_800E9720[*D_8004A7C4]--;
    }
  }
}
