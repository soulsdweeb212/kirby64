#include "common.h"
/* permute.py: 0 words differ (started at 34) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern void *D_800E0490[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E9560[];
extern u8 D_8012E7C0[];
extern s32 D_801926E8;
s32 func_800AA78C(s32, s32, s32, u8 *);
s32 func_800AFA14();
s32 func_8011CF58();
s32 func_801230E8(s32, s32, s32);
extern s32 D_80190358;
extern f32 D_80197528;
extern s32 func_80122CA0;
void func_801789D8_ovl5(s32 arg0)
{
  s32 temp_v1;
  func_8011CF58();
  D_800DDFD0[*D_8004A7C4] = 0x20;
  D_800E0490[*D_8004A7C4] = &D_801926E8;
  *((s32 **) (((u8 *) D_8012E7C0) + 0x15C)) = &D_80190358;
  D_800E3750[*D_8004A7C4] = 0.0f;
  ;
  D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
  D_800E3C90[*D_8004A7C4] = D_80197528;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x44)) = 0;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x3C)) = 2;
  D_800E9560[*D_8004A7C4] = 8;
  func_800AA78C(0x200CF, 0x20007, 0x40400000, D_8012E7C0);
  func_801230E8(0x200CF, 0x200D0, 0);
  D_800DF310[*D_8004A7C4] = &func_80122CA0;
  func_800AFA14();
}

