#include "common.h"
/* permute.py: 0 words differ (started at 23) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
void func_800AA018(s32);
void func_800AFA14(void);
extern s32 D_801CCC34;
extern f32 D_8021DDC4;
void func_80214938_ovl8(s32 arg0)
{
  u8 *new_var;
  *((s32 **) (0x98 + (new_var = (u8 *) D_800E1B50[*D_8004A7C4]))) = &D_801CCC34;
  D_800DDFD0[*D_8004A7C4] = 2;
  func_800AA018(0x101DA);
  func_800AA018(0x101DB);
  D_800E3750[*D_8004A7C4] = D_8021DDC4;
  D_800E3C90[*D_8004A7C4] = 10.0f;
  func_800AFA14();
}

