#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
s32 func_80110150(void *);
void func_80111550(s32);
s32 func_80111C88(void *, s32);
void func_80111ECC(s32);
s32 func_80169430_ovl5(s32, u8, u8, s32);
extern s32 D_801CA3C4;
s32 func_8020BA70_ovl8(void *arg0)
{
  u8 *new_var3;
  s32 temp_v1;
  s32 new_var2;
  void *temp_v0;
  struct 
  {
    u8 v;
    u8 pad[15];
  } sp20;
  func_80111550(new_var2 = *D_8004A7C4);
  temp_v0 = func_80111C88(&D_801CA3C4, *D_8004A7C4);
  new_var3 = (u8 *) arg0;
  temp_v1 = *((s32 *) (new_var3 + 0x3C));
  *((s32 *) (((u8 *) (*((void **) (((u8 *) temp_v0) + 0x24)))) + 0x30)) = *((s32 *) (((u8 *) arg0) + 0x3C));
  *((s32 *) (((u8 *) (*((void **) (((u8 *) temp_v0) + 0x24)))) + 8)) = temp_v1;
  func_80111ECC((s32) temp_v0);
  if (func_80110150(&(&sp20)->v) != 0)
  {
    temp_v1 = 0x1;
    func_80169430_ovl5(*((s32 *) (((u8 *) (&sp20)) + 0xC)), sp20.v, *((u8 *) (((u8 *) (&sp20)) + temp_v1)), 0);
    return 1;
  }
  return 0;
}

