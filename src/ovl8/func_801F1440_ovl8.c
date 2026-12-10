#include "common.h"
/* permute.py: 0 words differ (started at 5) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
s32 func_80111ECC(void *);
void *func_801A0464();
s32 func_801A04B8();
s32 func_801F1440_ovl8(f32 arg0)
{
  void *temp_v0;
  u8 *new_var;
  void *temp_v1;
  if ((*((s32 *) (((u8 *) (new_var = D_800E1B50[*D_8004A7C4])) + 0x8C))) == 0)
  {
    return 0;
  }
  temp_v0 = func_801A0464();
  temp_v1 = *((void **) (((u8 *) temp_v0) + 0x24));
  *((f32 *) (((u8 *) temp_v1) + 0x18)) = (f32) ((*((f32 *) (((u8 *) temp_v1) + 0x18))) * arg0);
  func_80111ECC(temp_v0);
  return func_801A04B8();
}

