#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 *D_800DFBD0[];
extern void *D_800E0490[];
extern s32 D_800E8AE0[];
extern s32 D_800EC2E0[];
extern u8 D_8012E7C0[];
extern s32 D_801926E8;
void func_800A8100(s32, s32, s32, s32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_80120A28(void);
void func_80122F08(s32 arg0);
void func_801230E8(s32, s32, s32);
s32 func_801632B8_ovl5(s32);
void func_80173CB4_ovl5(s32 arg0)
{
  s32 temp_v0;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x30)) = 0;
  func_8011CF58();
  D_800DDFD0[*D_8004A7C4] = 0x18;
  func_80120A28();
  *((s8 *) (((u8 *) D_8012E7C0) + 0xD)) = 6;
  func_80122F08(0x20008);
  *((s32 *) (((u8 *) D_8012E7C0) + 0x154)) = 2;
  if ((*((u8 *) (((u8 *) D_8012E7C0) + 4))) == 1)
  {
    ;
    if (1)
    {
    }
    if (1)
    {
    }
    if (1)
    {
    }
    if (1)
    {
    }
    if (1)
    {
    }
    if ((D_800E8AE0[*D_8004A7C4] & 6) != 0)
    {
      func_800A8100(1, 1, 9, *((s32 *) (((u8 *) D_800DFBD0[*D_8004A7C4]) + 8)));
    }
    else
    {
      func_800A8100(1, 1, 8, *((s32 *) (((u8 *) D_800DFBD0[*D_8004A7C4]) + 8)));
    }
  }
  else
  {
    D_800EC2E0[func_801632B8_ovl5(0)] = *((s32 *) (((u8 *) D_800DFBD0[*D_8004A7C4]) + 8));
  }
  *((u8 *) (((u8 *) D_8012E7C0) + 4)) = 0U;
  D_800E0490[*D_8004A7C4] = &D_801926E8;
  func_801230E8(0x20152, 0x20153, 1);
  func_80122F08(0x20007);
  *((s32 *) (((u8 *) D_8012E7C0) + 0x154)) = 2;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x30)) = (s32) ((*((s32 *) (((u8 *) D_8012E7C0) + 0x30))) + 1);
  func_800AFA14();
}

