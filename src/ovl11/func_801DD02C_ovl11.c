#include "common.h"
/* permute.py: 0 words differ (started at 7) */

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern s32 D_800DDA90[];
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern s32 D_800E9C60[];
extern s32 D_800EA360[];
extern s32 D_801E2B04;
void func_800A447C(s32, s32, void *);
void func_800A9760(s32);
void func_801DD110_ovl11(s32 arg0);
void func_801DD02C_ovl11(s32 arg0)
{
  u8 *new_var;
  D_800DDA90[*D_8004A7C4] = 0x24;
  D_800DF150[*D_8004A7C4] = func_801DD110_ovl11;
  func_800A9760(0x10071);
  D_800DDC50[*D_8004A7C4] = 0;
  D_800E9C60[*D_8004A7C4] = 0;
  D_800EA360[*D_8004A7C4] = 1;
  *((s32 *) ((new_var = (u8 *) D_800D7098) + 0x1C)) = (s32) (*D_8004A7C4);
  *((s32 *) (((u8 *) D_800D7098) + 8)) = 0;
  func_800A447C(D_800DDC50[*D_8004A7C4], 7, &D_801E2B04);
}

