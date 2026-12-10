#include "common.h"
/* permute.py: 0 words differ (started at 13) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
void func_800AA018(s32);
void func_800AF27C(void);
void func_8019D958(u16);
void func_8021A678_ovl8(s32 arg0)
{
  s32 temp_a0;
  s32 temp_v1;
  D_800DDFD0[*((s32 *) (((u8 *) D_8004A7C4) + (1 * 0)))] = 1;
  ;
  temp_v1 = D_800E98E0[temp_a0];
  switch (D_800E98E0[*((s32 *) (((u8 *) D_8004A7C4) + 0))])
  {
    case 1:
      if (((f32) D_800E9AA0[*((s32 *) (((u8 *) D_8004A7C4) + 0))]) == 1.0f)
    {
      func_800AA018(0x105D2);
    }
    else
    {
      func_800AA018(0x105CF);
    }
      break;

    case 2:
      if (((f32) D_800E9AA0[*((s32 *) (((u8 *) D_8004A7C4) + 0))]) == 1.0f)
    {
      func_800AA018(0x105D3);
    }
    else
    {
      func_800AA018(0x105D0);
    }
      break;

    case 3:
      if (((f32) D_800E9AA0[*((s32 *) (((u8 *) D_8004A7C4) + 0))]) == 1.0f)
    {
      func_800AA018(0x105D4);
    }
    else
    {
      func_800AA018(0x105D1);
    }
      break;

  }

  func_800AF27C();
  func_8019D958(*((u16 *) (((u8 *) D_8004A7C4) + 2)));
}

