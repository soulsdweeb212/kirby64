#include "common.h"
/* permute.py: 0 words differ (started at 19) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
s32 func_80110150(void *);
void func_80111550(s32);
s32 func_80111C88(void *, s32);
void func_80111ECC(s32);
s32 func_801EBB28_ovl8(s32 arg0, void *arg1)
{
  u8 *sp18;
  u8 *new_var;
  s32 temp_a2;
  s32 temp_v0;
  u8 *temp_v1;
  temp_a2 = *D_8004A7C4;
  new_var = D_800E1B50[temp_a2];
  temp_v1 = new_var;
  if ((*((s32 *) (((u8 *) temp_v1) + 0x88))) == ((*((s32 *) (((u8 *) temp_v1) + 0x88))) * 0))
  {
    return 0;
  }
  sp18 = temp_v1;
  func_80111550(temp_a2);
  temp_v0 = func_80111C88(*((void **) (((u8 *) temp_v1) + 0x8C)), *D_8004A7C4);
  if (temp_v0 != 0)
  {
    if (arg0 != 0)
    {
      *((s32 *) (((u8 *) (*((void **) (((u8 *) temp_v0) + 0x24)))) + 8)) = arg0;
    }
    func_80111ECC(temp_v0);
  }
  return func_80110150(arg1);
}

