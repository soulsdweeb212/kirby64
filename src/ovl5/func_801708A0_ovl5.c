#include "common.h"
/* permute.py: 0 words differ (started at 1) */

extern f32 D_800D6E50;
extern u8 D_8012E7C0[];
void func_800A7678(s32);
void func_800BB468(s32, s32);
void func_800BBFE0(f32);
void func_800BC258(s32 a);
void func_8011E190(void);
void func_80121F14(void);
void func_801708A0_ovl5(s32 arg0, s32 arg1, f32 arg2)
{
  float new_var;
  if ((arg1 == 0) && (arg2 != 0.0f))
  {
    if ((*((f32 *) (((u8 *) D_8012E7C0) + 0x84))) != 0.0f)
    {
      if ((*((f32 *) (((u8 *) D_8012E7C0) + 0x84))) < (0xCA * 0.0f))
      {
        if ((D_800D6E50 + (*((f32 *) (((u8 *) D_8012E7C0) + 0x84)))) >= (new_var = 1.0f))
        {
          func_800BBFE0(*((f32 *) (((u8 *) D_8012E7C0) + 0x84)));
        }
        else
        {
          func_800BBFE0(-(D_800D6E50 - 1.0f));
        }
        func_800A7678(0xDA);
      }
      else
      {
        func_800BBFE0(*((f32 *) (((u8 *) D_8012E7C0) + 0x84)));
      }
      *((f32 *) (((u8 *) D_8012E7C0) + 0x84)) = 0.0;
    }
    if ((*((s32 *) (((u8 *) D_8012E7C0) + 0x8C))) & 0xFFFF)
    {
      if ((*((s32 *) (((u8 *) D_8012E7C0) + 0x8C))) & 1)
      {
        func_800A7678(0xCA);
        func_80121F14();
      }
      else
        if (((*((s32 *) (((u8 *) D_8012E7C0) + 0x8C))) & 2) != 0)
      {
        func_800A7678(0xCB);
      }
    }
    else
    {
      do
      {
      }
      while (0);
      if ((*((u16 *) (((u8 *) D_8012E7C0) + 0x88))) != 0)
      {
        func_800A7678(1);
        func_800BC258((s32) (*((u16 *) (((u8 *) D_8012E7C0) + 0x88))));
        *((u16 *) (((u8 *) D_8012E7C0) + 0x88)) = 0U;
      }
      else
        if ((*((u8 *) (((u8 *) D_8012E7C0) + 8))) != 0)
      {
        func_800A7678(0xCA);
      }
    }
    func_8011E190();
    func_800A7678(0xE8);
    *((s8 *) (((u8 *) D_8012E7C0) + 4)) = 0;
    *((u8 *) (((u8 *) D_8012E7C0) + 8)) = 0U;
    *((s16 *) (((u8 *) D_8012E7C0) + 0xB4)) = 0;
    *((s8 *) (((u8 *) D_8012E7C0) + 0xD)) = 7;
    func_800BB468(0xB, 0xA);
  }
}

