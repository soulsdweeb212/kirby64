#include "common.h"
/* permute.py: 0 words differ (started at 7) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9AA0[];
void func_800B1EC8(s32, void *);
void func_801F6A9C_ovl8(s32 arg0);
void func_801F7878_ovl8(s32 arg0)
{
  s32 temp_v1;
  void (*new_var)(s32 arg0);
  ;
  if (D_800E9AA0[*D_8004A7C4] != 0)
  {
    D_800DDC50[*D_8004A7C4] = 0;
    new_var = func_801F6A9C_ovl8;
    temp_v1 = D_800DE510[*D_8004A7C4];
    func_800B1EC8(temp_v1, new_var);
  }
}

