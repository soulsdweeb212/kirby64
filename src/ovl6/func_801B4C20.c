#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E8920[];
extern f32 D_800EA8A0[];
extern u8 D_801CB4DC[];
void func_800A7678(s32);
void func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_800AFBB4(s32, s32 *);
void func_800B3520(void);
void func_8010C274(void);
void func_801A3E80(s32);
extern s32 func_801AC840;
void func_801B4C20(s32 arg0)
{
  u8 *sp24;
  s32 temp_v0;
  s32 temp_v0_2;
  u8 *temp_v1;
  temp_v0_2 = *D_8004A7C4;
  temp_v0 = *D_8004A7C4;
  sp24 = D_800E1B50[temp_v0];
  temp_v1 = sp24;
  D_800EA8A0[temp_v0] = D_800E2790[temp_v0];
  sp24 = temp_v1;
  func_800B3520();
  D_800DF150[*D_8004A7C4] = &func_801AC840;
  *((void (**)()) (((u8 *) temp_v1) + 0x48)) = func_8010C274;
  *((u8 **) (((u8 *) temp_v1) + 0x98)) = D_801CB4DC;
  if (((!temp_v1) && (!temp_v1)) && (!temp_v1))
  {
  }
  D_800E8920[*D_8004A7C4] = 0;
  *((s8 *) (((u8 *) temp_v1) - (-0x40))) = 1;
  func_800AFBB4(0, D_8004A7C4);
  temp_v0_2 = *D_8004A7C4;
  func_800A7F74(3, 2, 0xF4, D_800E25D0[*D_8004A7C4], D_800E2790[temp_v0_2], D_800E2950[temp_v0_2]);
  func_800A7678(0x159);
  func_801A3E80(arg0);
}

