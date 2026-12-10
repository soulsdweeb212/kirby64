#include "common.h"
/* permute.py: 0 words differ (started at 34) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
void func_800AA018(s32);
void func_800AFA14(void);
extern s32 D_801CC7B4;
extern f32 D_8021DB8C;
extern f32 D_8021DB90;
void func_8020AF88_ovl8(s32 arg0)
{
  u8 *new_var;
  s32 temp_v1;
  *((s32 **) (((u8 *) (new_var = D_800E1B50[*D_8004A7C4])) + 0x98)) = &D_801CC7B4;
  D_800DDFD0[*D_8004A7C4] = 3;
  D_800E8920[*D_8004A7C4] = 0;
  func_800AA018(0x1003C);
  ;
  D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_8021DB8C;
  D_800E6850[*D_8004A7C4] = 2.0f;
  D_800E3210[*D_8004A7C4] = 7.5f;
  D_800E3750[*D_8004A7C4] = D_8021DB90;
  D_800E3C90[*D_8004A7C4] = 10.0f;
  func_800AFA14();
}

