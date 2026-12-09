#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2B10[];
extern u8 D_800E76C0[];
extern u8 D_800D6C90[];
void func_800B1900(u16);
s32 func_800B3158(void);
void func_800B35F0(void);
unsigned short func_800B4024(void);
void func_800B4924(s32);
void func_8021E7DC(s32 arg0)
{
  u8 a;
  s32 i;
  func_800B4024();
  i = *D_8004A7C4;
  if (D_800E25D0[i] != D_800E2B10[*D_8004A7C4])
  {
    func_800B35F0();
    func_800B4924(arg0);
  }
  if (func_800B3158() == 0)
  {
    a = D_800E76C0[*D_8004A7C4];
    if (a < 0x40)
    {
      D_800D6C90[a] &= 0x80;
    }
    func_800B1900(*D_8004A7C4);
  }
}
