#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
void func_800A7678(s32);
void func_800FD570(s32, s32, f32, f32, f32);
s32 func_801A41D4(s32);
s32 func_801A42D8(s32);
s32 func_801AC1F4();
s32 func_801AC2D8(s32);
void func_801AC11C(s32 arg0)
{
  s32 temp_a0;
  s32 var_v1;
  u8 *temp_s0;
  void *temp_v0;
  temp_s0 = D_800E1B50[*D_8004A7C4];
  func_801AC1F4();
  if ((*((u8 *) (((u8 *) temp_s0) + 0x40))) != 1)
  {
    temp_a0 = *((s32 *) (((u8 *) (*((void **) (((u8 *) temp_s0) + 0x94)))) + 0x1C));
    if (temp_a0 != 0x80000000)
    {
      func_800A7678(temp_a0);
    }
    func_800FD570(0, *((s32 *) (((u8 *) (*((void **) (((u8 *) temp_s0) + 0x94)))) + 0x18)), 0.0f, 0.0f, 0.0f);
    temp_v0 = *((void **) (((u8 *) temp_s0) + 0x94));
    if (temp_v0 != NULL)
    {
      var_v1 = *((s32 *) (((u8 *) temp_v0) + 0x18));
      if (var_v1 == 6)
      {
        if (!temp_v0)
        {
        }
        func_801A41D4(arg0);
        var_v1 = *((s32 *) (((u8 *) (*((void **) (((u8 *) temp_s0) + 0x94)))) + 0x18));
      }
      if (var_v1 == 7)
      {
        func_801A42D8(arg0);
      }
    }
  }
  func_801AC2D8(arg0);
}

