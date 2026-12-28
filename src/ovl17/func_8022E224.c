#include "common.h"
/* permute.py: 24 words differ (started at 36) */

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E17D0[];
extern f32 D_800E2790[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern s32 D_800E9720[];
extern s32 D_8022FAB0;
s32 func_800A9864(s32, s32, s32);
s32 func_800AFA14();
s32 func_800FF144(void);
s32 func_8011CF58();
s32 func_801230E8(s32, s32, s32);
extern f32 D_8022FA88;
extern f32 D_8022FA8C;
extern s32 func_800B4954;
extern s32 func_8022E47C;
void func_8022E224(s32 arg0)
{
  s32 temp_v0;
  D_800E6A10[*D_8004A7C4] = 1.0f;
  D_800DEF90[*D_8004A7C4] = &func_800B4954;
  func_8011CF58();
  if (D_8022FA8C == 0)
  {
  }
  D_800DF150[*D_8004A7C4] = &func_8022E47C;
  D_800E2790[*D_8004A7C4] = (*D_800E2790) + 20.0f;
  D_800E5F90[*D_8004A7C4] = *D_800E5F90;
  D_800E6BD0[*D_8004A7C4] = (*D_800E6BD0) + D_8022FA88;
  D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4] = *D_800E41D0;
  temp_v0 = func_800FF144();
  D_8022FAB0 = temp_v0;
  if (temp_v0 != 0)
  {
    *((f32 *) (((u8 *) D_8022FAB0) + 0x10)) = 18.0f;
    *((f32 *) (((u8 *) D_8022FAB0) + 0x14)) = 20.0f;
    *((f32 *) (((u8 *) D_8022FAB0) + 0x18)) = -240.0f;
    *((s8 *) (((u8 *) D_8022FAB0) + 0x21)) = 1;
  }
  D_800E4550[*D_8004A7C4] = D_8022FA8C;
  D_800E4710[*D_8004A7C4] = D_8022FA8C;
  D_800E48D0[*D_8004A7C4] = D_8022FA8C;
  func_800A9864(0x20007, 0x20, 0x10);
  D_800E64D0[*D_8004A7C4] = 18.0f;
  D_800E6690[*D_8004A7C4] = 0.0f;
  D_800E6850[*D_8004A7C4] = 18.0f;
  func_801230E8(0x20063, 0x20064, 0);
  D_800E9720[*D_8004A7C4] = 0x2D;
  func_800AFA14();
}

