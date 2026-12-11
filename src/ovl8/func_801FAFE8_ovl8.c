#include "common.h"
/* permute.py: 0 words differ (started at 14) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DE350[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
void func_800A9760(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AFA14(void);
void func_801A2ADC(void *);
extern s32 D_801CABC4;
extern s32 D_801CC040;
extern f32 D_8021D984;
extern f32 D_8021D988;
extern s32 func_8010BA44;
void func_801FAFE8_ovl8(s32 arg0)
{
  s32 temp_v1;
  s32 temp_v1_2;
  float new_var;
  s32 temp_v1_3;
  u8 *temp_v0;
  temp_v1_3 = *D_8004A7C4;
  temp_v1 = *D_8004A7C4;
  temp_v0 = D_800E1B50[temp_v1];
  D_800E9C60[temp_v1] = 0;
  *((s32 **) (((u8 *) temp_v0) + 0x48)) = &func_8010BA44;
  *((s32 **) (((u8 *) temp_v0) + 0x98)) = &D_801CC040;
  D_800DDFD0[*D_8004A7C4] = 4;
  goto dummy_label_369439;
  dummy_label_369439:
  ;

  ;
  ;
  func_800A9760(0x10023);
  func_800AA018(0x100B6);
  func_800AECC0(4.0f);
  ;
  if (!D_800E9AA0[*D_8004A7C4])
  {
    func_801A2ADC(&D_801CABC4);
  }
  else
  {
    *((f32 *) (((u8 *) (*((void **) (((u8 *) (*((void **) (((u8 *) D_800DE350[*D_8004A7C4]) + (((((((((0xFFFFFFFFFFFFFFFF & 0x3C) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF) & 0xFFFFFFFFFFFFFFFF))))) + 0x10)))) + 0x38)) = (f32) D_8021D984;
  }
  new_var = 0.5f;
  D_800E6690[*D_8004A7C4] = 0.0f;
  temp_v1_3 = *D_8004A7C4;
  D_800E64D0[temp_v1_3] = D_800E6690[*D_8004A7C4];
  D_800E6850[*D_8004A7C4] = D_8021D988;
  D_800E3210[*D_8004A7C4] = 0.0f;
  D_800E3750[*D_8004A7C4] = -new_var;
  D_800E3C90[*D_8004A7C4] = 5.0f;
  func_800AFA14();
}

