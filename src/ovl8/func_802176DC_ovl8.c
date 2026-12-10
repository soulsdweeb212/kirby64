#include "common.h"
/* permute.py: 0 words differ (started at 26) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800DE350[];
extern u8 *D_800E1B50[];
extern int D_800E8920[];
void func_800AA864(s32, s32);
extern s32 D_801CCE50;
void func_802176DC_ovl8(s32 arg0)
{
  u8 *new_var;
  s32 temp_v1;
  ;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  D_800DDFD0[*D_8004A7C4] = 0;
  *((s32 **) (new_var + 0x98)) = &D_801CCE50;
  D_800E8920[*D_8004A7C4] = 1;
  *((f32 *) (((u8 *) (*((void **) (((u8 *) (*((void **) (((u8 *) D_800DE350[*D_8004A7C4]) + 0x3C)))) + 0x10)))) + 0x38)) = 0.0f;
  func_800AA864(0x10034, 4);
  D_800DDC50[*D_8004A7C4] = 1;
}

