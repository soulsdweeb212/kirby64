#include "common.h"
/* permute.py: 0 words differ (started at 14) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_802001DC_ovl8(s32 arg0);
void func_80200DA4_ovl8(s32 arg0)
{
  u8 *new_var2;
  unsigned char temp_v1;
  s32 *new_var;
  new_var = D_8004A7C4;
  ;
  new_var2 = (u8 *) D_800E1B50[*new_var];
  if (((*((u8 *) (new_var2 + 0x3C))) == 0) && (D_800E9E20[*new_var] != 0))
  {
    D_800DDC50[*new_var] = 0;
    func_800B1EC8(D_800DE510[*new_var], func_802001DC_ovl8);
  }
}

