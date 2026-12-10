#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
s32 func_800FF144(void);
void func_8019BBEC(void);
void func_8019B9B0(void)
{
  u8 *temp_v1;
  u8 *sp1C;
  s32 temp_v0;
  temp_v1 = D_800E1B50[*D_8004A7C4];
  sp1C = temp_v1;
  sp1C = temp_v1;
  temp_v0 = func_800FF144();
  *((s32 *) (((u8 *) temp_v1) + 0x80)) = temp_v0;
  if (temp_v0 != 0)
  {
    sp1C = temp_v1;
    func_8019BBEC();
    *((f32 *) (((u8 *) (*((s32 *) (((u8 *) temp_v1) + 0x80)))) + 0x14)) = 10.0f;
    *((f32 *) (((u8 *) (*((s32 *) (((u8 *) temp_v1) + 0x80)))) + 0x18)) = -400.0f;
    *((f32 *) (((u8 *) (*((s32 *) (((u8 *) temp_v1) + 0x80)))) + 0x10)) = 17.5f;
    *((s8 *) (((u8 *) (*((s32 *) (((u8 *) temp_v1) + 0x80)))) + 0x21)) = 0;
  }
}

