#include "common.h"
/* permute.py: 1 words differ (started at 57) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern u8 D_800E7880[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern f32 D_800EAC20[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
extern f32 D_800EB160[];
void func_800A447C(s32, s32, void *);
s32 func_801A0D50(s32 *, u8 **);
extern s32 D_801C8080;
extern s32 D_8021BD60;
extern s32 D_8021BD70;
extern f32 D_8021CF60;
extern s32 func_800B6B8C;
extern s32 func_801DCA78_ovl8;
extern s32 func_801DCBAC_ovl8;
void func_801DC8C0_ovl8(s32 arg0)
{
  u8 *new_var;
  *((s8 *) (((u8 *) (new_var = D_800E1B50[*D_8004A7C4])) + 0x39)) = -1;
  D_800DEF90[*D_8004A7C4] = &func_800B6B8C;
  D_800DF150[*D_8004A7C4] = &func_801DCBAC_ovl8;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8080;
  func_801A0D50(&func_801DCA78_ovl8, D_800E1B50);
  D_800EAC20[*D_8004A7C4] = 0.0f;
  D_800EADE0[*D_8004A7C4] = D_8021CF60;
  D_800EAFA0[*D_8004A7C4] = 0.0f;
  D_800EB160[*D_8004A7C4] = 0.0f;
  D_800E9AA0[*D_8004A7C4] = 0;
  D_800E9C60[*D_8004A7C4] = 0x64;
  D_800E9E20[*D_8004A7C4] = 0;
  func_800A447C(D_800E7880[*D_8004A7C4], 4, &D_8021BD60);
  loop_1:
  func_800A447C(D_800DDC50[*D_8004A7C4], 9, &D_8021BD70);

  goto loop_1;
}

