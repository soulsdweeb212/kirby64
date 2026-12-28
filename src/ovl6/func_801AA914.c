#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E4C50[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern s32 D_800E8920[];
extern f32 D_800EA6E0[];
extern f32 D_800EC660[];
extern f32 D_800EC820[];
void func_800A7678(s32);
void func_800AFBB4(s32, s32 *);
void func_800B19F4(s32, s32, void *);
void func_801AAE60(void);
s32 func_801ABBA0(s32, s32 *);
s32 func_801AC11C(s32);
s32 func_801AC6D0(void *);
extern s32 D_801CB500;
extern f32 D_801CE120;
void func_801AAAF8(void);
s32 func_801AA914(s32 arg0)
{
  u8 *temp_v1;
  u8 *temp_s0;
  u8 **temp_a2;
  s32 temp_a1;
  s32 temp_v0;
  u16 temp_h;
  temp_a1 = *D_8004A7C4;
  temp_v1 = D_800E1B50[temp_a1];
  temp_a2 = *((u8 ***) ((*((u8 **) (temp_v1 + 0x88))) + 0xC));
  temp_s0 = *temp_a2;
  func_800B19F4(0, temp_a1, temp_a2);
  D_800EC660[*D_8004A7C4] = 0.0f;
  D_800EC820[*D_8004A7C4] = 0.0f;
  func_801ABBA0(arg0, D_8004A7C4);
  D_800DF150[*D_8004A7C4] = func_801AAAF8;
  *((s32 *) (temp_v1 + 0x48)) = 0;
  *((s32 **) (temp_v1 + 0x98)) = &D_801CB500;
  D_800E8920[*D_8004A7C4] = 0;
  D_800EA6E0[*D_8004A7C4] = D_801CE120;
  D_800E4C50[*D_8004A7C4] = 0.0f;
  if (1)
  {
    temp_v0 = *D_8004A7C4;
    if (((D_800E7730[temp_v0] == 6) && ((temp_h = D_800E77A0[temp_v0], D_800E77A0[temp_v0] >= 8))) && (D_800E77A0[temp_v0] < 0x2C))
    {
      func_800A7678(0x11B & 0xFFFFFFFF);
    }
    else
    {
      if (1 != 0)
      {
      }
      func_800A7678(0xE1);
    }
  }
  func_801AC6D0(temp_s0);
  D_800E4550[*D_8004A7C4] = *((f32 *) (temp_s0 + 0x10));
  D_800E4710[*D_8004A7C4] = *((f32 *) (temp_s0 + 0x10));
  temp_v0 = 0x10;
  D_800E48D0[*D_8004A7C4] = *((f32 *) (temp_s0 + temp_v0));
  func_800AFBB4(1, D_8004A7C4);
  func_801AAE60();
  return func_801AC11C(arg0);
}

