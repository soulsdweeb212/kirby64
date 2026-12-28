#include "common.h"
/* permute.py: 2 words differ (started at 42) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);
extern s32 D_801CC064;
void func_801B5C7C(s32 arg0)
{
  u8 *new_var;
  new_var = D_800E1B50[*D_8004A7C4];
  D_800E9C60[*D_8004A7C4] = 0;
  D_800E9E20[*D_8004A7C4] = 0;
 if (1) { }
  D_800DDFD0[*D_8004A7C4] = 4;
  *((s32 **) (((u8 *) new_var) + 0x98)) = &D_801CC064;
  func_800AA864(0x100C0, 1);
  D_800E3210[*D_8004A7C4] = -13.0f;
  D_800E3750[*D_8004A7C4] = 0.5f;
  D_800E3C90[*D_8004A7C4] = 13.0f;
  func_800AA018(0x100C1);
  if (D_800E9E20[*D_8004A7C4] == 0)
  {
    do
    {
      func_8000B6BC(1);
    }
    while (D_800E9E20[*D_8004A7C4] == 0);
  }
  func_800AA864(0x100C2, 1);
  D_800E9E20[*D_8004A7C4] = 2;
  func_800AFA14();
}
