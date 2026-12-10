#include "common.h"
/* permute.py: 0 words differ (started at 36) */

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DEF90[];
extern s32 D_800E0F10[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800B1900(u16);
void func_800B5094(void);
extern f32 D_801E55A0;
void func_801DD60C_ovl16(s32 arg0)
{
  f32 new_var;
  new_var = D_801E55A0;
  D_800DEF90[*((s32 *) (((u8 *) D_8004A7C4) + 0))] = func_800B5094;
  D_800DDA90[*((s32 *) (((u8 *) D_8004A7C4) + 0))] = 0x25;
  D_800E0F10[*((s32 *) (((u8 *) D_8004A7C4) + 0))] = 0x19;
  D_800E4550[*((s32 *) (((u8 *) D_8004A7C4) + 0))] = new_var;
  if (D_8004A7C4)
  {
  }
  D_800E4710[*((s32 *) (((u8 *) D_8004A7C4) + 0))] = new_var;
  D_800E48D0[*((s32 *) (((u8 *) D_8004A7C4) + 0))] = new_var;
  func_800A9864(0x100F1, 0x23, (float) 0x10);
  func_800AA018(0x1068D);
  func_800AA018(0x1068E);
  func_800AF27C();
  func_800B1900(*((u16 *) (((u8 *) D_8004A7C4) + 2)));
}

