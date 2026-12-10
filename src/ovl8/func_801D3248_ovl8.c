#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 D_800E7880[];
void func_800B1EC8(s32, void *);
extern s32 func_801D0D78_ovl8;
void func_801D3248_ovl8(s32 arg0)
{
  s32 temp_v1;
  s32 *new_var;
  new_var = D_8004A7C4;
  temp_v1 = *new_var;
  if (D_800E7880[temp_v1] == 1)
  {
    D_800DDC50[temp_v1] = 2;
    func_800B1EC8(D_800DE510[*new_var], &func_801D0D78_ovl8);
  }
}

