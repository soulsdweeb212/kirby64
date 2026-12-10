#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E7B20[];
void func_801A2558(s32);
void func_801A3938(void *);
void func_80198880(void *arg0)
{
  int new_var;
  s32 temp_a1;
  u8 *temp_v0;
  temp_v0 = D_800E1B50[*D_8004A7C4];
  *((void **) (((u8 *) temp_v0) + 0x88)) = arg0;
  *((s32 *) (((u8 *) temp_v0) + 0x94)) = (s32) (*((s32 *) (((u8 *) arg0) + 0x18)));
  *((s32 *) (((u8 *) temp_v0) + 0x8C)) = (s32) (*((s32 *) (((u8 *) arg0) + 0x14)));
  *((s32 *) (((u8 *) temp_v0) + 0x98)) = 0;
  *((s32 *) (((u8 *) temp_v0) + 0x9C)) = 0;
  *((s32 *) (((u8 *) temp_v0) + 0x48)) = (s32) (*((s32 *) (((u8 *) arg0) + 0x20)));
  D_800E7B20[*D_8004A7C4] = *((f32 *) (((u8 *) arg0) + 0));
  new_var = 0x10;
  temp_a1 = *((s32 *) (((u8 *) arg0) + new_var));
  if (temp_a1 != 0)
  {
    func_801A2558(temp_a1);
  }
  func_801A3938(NULL);
}

