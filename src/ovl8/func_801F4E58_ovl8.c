#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern s32 D_800E9AA0[];
void func_800B1EC8(s32, void *);
void func_80199F1C(s32);
s32 func_8019A7E8(f32);
s32 func_8019BD38();
void func_801F4A14_ovl8(s32 arg0);
s32 func_8019B164();
void func_801F4E58_ovl8(s32 arg0)
{
  s32 *new_var;
  s32 sp18;
  s32 temp_v1;
  new_var = D_800E1B50[*D_8004A7C4];
  if ((func_8019BD38() != 0) && ((*((u8 *) (((u8 *) new_var) + 0x3C))) == 0))
  {
    do
    {
    }
    while (0);
    func_80199F1C(arg0);
    return;
  }
  if (func_8019A7E8(200.0f) != 0)
  {
    sp18 = (s32) D_800E6A10[*D_8004A7C4];
    func_8019B164();
    if (((((!D_800E6A10) && (!D_800E6A10)) && (!D_800E6A10)) & 0xFFFFFFFFu) & 0xFFFFFFFFu)
    {
    }
    ;
    D_800E9AA0[*D_8004A7C4] = (s32) D_800E6A10[*D_8004A7C4];
    new_var = D_8004A7C4;
    new_var = new_var;
    D_800E6A10[*D_8004A7C4] = (f32) sp18;
    D_800DDC50[*D_8004A7C4] = 2;
    temp_v1 = D_800DE510[*new_var];
    func_800B1EC8(temp_v1, func_801F4A14_ovl8);
  }
}

