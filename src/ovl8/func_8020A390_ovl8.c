#include "common.h"
/* permute.py: 0 words differ (started at 11) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
void func_800B1EC8(s32, void *);
void func_80199F1C(s32);
s32 func_8019A7E8(f32);
s32 func_8019BD38();
extern s32 func_8020989C_ovl8;
void func_8020A390_ovl8(s32 arg0)
{
  u8 *new_var;
  new_var = D_800E1B50[*D_8004A7C4];
  if (((*((u8 *) (((u8 *) new_var) + 0x3C))) == 0) && (func_8019A7E8(200.0f) != 0))
  {
    D_800DDC50[*D_8004A7C4] = 0;
    func_800B1EC8(D_800DE510[*D_8004A7C4], &func_8020989C_ovl8);
    return;
  }
  if (func_8019BD38() != 0)
  {
    func_80199F1C(arg0);
  }
}

