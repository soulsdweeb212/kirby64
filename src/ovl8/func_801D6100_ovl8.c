#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern u8 *D_800E1B50[];
extern s32 D_800E8E60[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
void func_800B6FD8(void);
void func_800B7514(void);
extern s32 D_801C7F84;
void func_801D6100_ovl8(unsigned char arg0)
{
  arg0 = *D_8004A7C4;
  if (D_800E8E60[*D_8004A7C4] == 0)
  {
    D_800DEF90[*D_8004A7C4] = func_800B6FD8;
    D_800DDFD0[*D_8004A7C4] = 3;
  }
  else
  {
    D_800DEF90[*D_8004A7C4] = func_800B7514;
    D_800DDFD0[*D_8004A7C4] = 4;
  }
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C7F84;
  func_800B33F4();
  func_800AECC0(.0f);
  func_800AED20(0.0f);
  func_800A9EA4(0x10028);
  if (D_800DDC50[*D_8004A7C4] == 3)
  {
    do
    {
      func_8000B6BC(1);
    }
    while (D_800DDC50[*D_8004A7C4] == 3);
  }
}

