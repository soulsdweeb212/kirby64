#include "common.h"
/* permute.py: 0 words differ (started at 28) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E9AA0[];
void func_800AA018(s32);
void func_800AFA14(void);
extern s32 D_801CC7B4;
extern f32 D_8021DB80;
void func_8020AC20_ovl8(s32 arg0)
{
  u8 *new_var;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  *((s32 **) (new_var + 0x98)) = &D_801CC7B4;
  D_800DDFD0[*D_8004A7C4] = 1;
  D_800E9AA0[*D_8004A7C4] = 2;
  func_800AA018(0x1003C);
  D_800E3750[*D_8004A7C4] = D_8021DB80;
  D_800E3C90[*D_8004A7C4] = 10.0f;
  func_800AFA14();
}

