#include "common.h"
/* permute.py: 2 words differ (started at 19) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E9AA0[];
extern s32 D_800E9E20[];
void func_800AA864(s32, s32);
void func_800AFA14(void);
extern s32 D_801CBEB4;
void func_801F83B0_ovl8(s32 arg0)
{
  s32 temp_v1;
  u8 *new_var;
  s32 *p;
  p = D_8004A7C4;
  temp_v1 = *p * 4;
  *(s32*)((u8*)D_800E9AA0 + temp_v1) = 1;
  D_800E9E20[*p] = 0;
  new_var = *(u8 **)((u8*)D_800E1B50 + temp_v1);
  if (1)
  {
    *((s32 **) (new_var + 0x98)) = &D_801CBEB4;
    D_800DDFD0[*D_8004A7C4] = 4;
    func_800AA864(0x10098, 2);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
  }
}

