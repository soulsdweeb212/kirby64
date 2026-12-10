#include "common.h"
/* permute.py: 0 words differ (started at 44) */

extern u16 D_80048F20[];
extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern void *D_800E0650[];
extern f32 D_800E09D0[];
extern s32 D_800E0D50[];
extern s32 D_800E0F10[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B1900(u16);
void func_800B5094(void);
extern f32 D_80197174;
extern s32 func_801653AC_ovl5;
void func_801651FC_ovl5(s32 arg0)
{
  unsigned int new_var;
  if (D_80197174)
  {
  }
  D_800E0650[*((s32 *) (((u8 *) D_8004A7C4) + 0))] = (void *) 1;
  D_800DEF90[*((s32 *) (((u8 *) D_8004A7C4) + 0))] = func_800B5094;
  if ((!D_80197174) && (!D_80197174))
  {
  }
  D_800DF150[*((s32 *) (((u8 *) D_8004A7C4) + 0))] = &func_801653AC_ovl5;
  D_800E0F10[*((s32 *) (((u8 *) D_8004A7C4) + 0))] = 0xE;
  D_800E4550[*((s32 *) (((u8 *) D_8004A7C4) + 0))] = D_80197174;
  D_800E4710[*((s32 *) (((u8 *) D_8004A7C4) + 0))] = D_80197174;
  new_var = !D_800E09D0;
  if (((!D_800E09D0) && (!D_800E09D0)) && new_var)
  {
  }
  D_800E48D0[*((s32 *) (((u8 *) D_8004A7C4) + 0))] = D_80197174;
  func_800AECC0(D_800E09D0[D_800E0D50[*((s32 *) (((u8 *) D_8004A7C4) + 0))]]);
  func_800AED20(D_800E09D0[D_800E0D50[*((s32 *) (((u8 *) D_8004A7C4) + 0))]]);
  func_800A9864(0x2004B, 0x22, 0x10);
  func_800A7678(0x23);
  func_800AA154(0x202AA);
  if ((*D_80048F20) & 0x400)
  {
    do
    {
      func_8000B6BC(1);
    }
    while ((*D_80048F20) & 0x400);
  }
  func_800AA018(0x202AB);
  func_800AA154(0x202AC);
  func_800B1900(*((u16 *) (((u8 *) D_8004A7C4) + 2)));
}

