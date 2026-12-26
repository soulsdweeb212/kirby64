#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800E9AA0[];
extern s32 D_800E9E20[];
void func_800A9864(s32, s32, s32);
void func_800A9F98(s32, f32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF408(void);
void func_801AE52C(void)
{
  u8 *new_var2;
  s32 new_var4;
  s32 temp_a0;
  u8 *new_var3;
  s32 temp_v0;
  void *temp_s0;
  u8 *new_var;
  new_var4 = *D_8004A7C4;
  temp_v0 = new_var4;
  new_var4 = 0x1869F;
  do
  {
    new_var2 = (u8 *) (D_800E9E20[temp_v0] ^ 0);
    temp_s0 = *((void **) (new_var2 + 0x18));
    func_800A9864(D_800E9AA0[temp_v0], new_var4, 0x10);
  }
  while (0);
  if ((*((s32 *) (((u8 *) temp_s0) + 0xC))) != (-1))
  {
    new_var = ((u8 *) temp_s0) + 0x10;
    new_var3 = ((u8 *) temp_s0) + 0x14;
    func_800AECC0(*((f32 *) new_var3));
    func_800AED20(*((f32 *) (((u8 *) temp_s0) + 0x14)));
    func_800A9F98(*((s32 *) (((u8 *) temp_s0) + 0xC)), 1.0f);
    temp_a0 = *((s32 *) new_var);
    if (temp_a0 != (-1))
    {
      func_800A9F98(temp_a0, 1.0f);
    }
  }
  func_800AF408();
}

