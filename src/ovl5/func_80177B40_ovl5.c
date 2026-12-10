#include "common.h"
/* permute.py: 0 words differ (started at 82) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern void *D_800E0490[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern u8 D_8012E7C0[];
extern s32 D_801926E8;
void func_800AFA14(void);
void func_8011CF58(void);
void func_80122CA0(s32 arg0, s32 arg1, f32 arg2);
void func_801230E8(s32, s32, s32);
extern s32 D_80190358;
extern f32 D_80197500;
void func_80177B40_ovl5(s32 arg0)
{
  s32 temp_v0;
  f32 *new_var;
  func_8011CF58();
  D_800DDFD0[*D_8004A7C4] = 0x1C;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x3C)) = (s32) (*((s32 *) (((u8 *) D_8012E7C0) + 0x20)));
  D_800E0490[*D_8004A7C4] = &D_801926E8;
  *((s32 **) (((u8 *) D_8012E7C0) + 0x15C)) = &D_80190358;
  D_800E3750[*D_8004A7C4] = 0;
  new_var = D_800E3750;
  temp_v0 = temp_v0;
  D_800E3210[*D_8004A7C4] = new_var[*D_8004A7C4];
  D_800E3C90[*D_8004A7C4] = D_80197500;
  D_800E6690[*D_8004A7C4] = (*((f32 *) (((u8 *) D_8012E7C0) + 0xBC))) * D_800E6A10[*D_8004A7C4];
  if ((*((f32 *) (((u8 *) D_8012E7C0) + 0xC0))) < 0.0f)
  {
    D_800E6850[*D_8004A7C4] = -(*((f32 *) (((u8 *) D_8012E7C0) + 0xC0)));
  }
  else
  {
    D_800E6850[*D_8004A7C4] = *((f32 *) (((u8 *) D_8012E7C0) + 0xC0));
  }
  func_801230E8(0x200CF, 0x200D0, 0);
  D_800DF310[*D_8004A7C4] = func_80122CA0;
  func_800AFA14();
}

