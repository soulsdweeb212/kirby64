#include "common.h"
/* permute.py: 0 words differ (started at 24) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
void func_800AA018(s32);
void func_800AFA14(void);
extern s32 D_801CBC98;
void func_801F347C_ovl8(s32 arg0)
{
  u8 *new_var2;
  u8 *new_var;
  new_var2 = (u8 *) D_800E1B50[*D_8004A7C4];
  new_var = new_var2 + 0x98;
  *((s32 **) new_var) = &D_801CBC98;
  D_800DDFD0[*D_8004A7C4] = 0;
 func_800AA018(0x10011); D_800E3210[*D_8004A7C4] = 6.5f;
  D_800E3750[*D_8004A7C4] = -0.25f;
  D_800E3C90[*D_8004A7C4] = 6.5f;
  func_800AFA14();
}
