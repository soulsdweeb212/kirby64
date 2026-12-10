#include "common.h"
/* permute.py: 0 words differ (started at 30) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_801C28B0;
void func_801A3A14(s32 arg0)
{
  u8 *temp_v0;
  f32 *new_var2;
  u8 *new_var3;
  void *temp_a1;
  int new_var;
  temp_v0 = D_800E1B50[*D_8004A7C4];
  new_var3 = &D_801C28B0;
  new_var = (0xF - (*((u8 *) (((u8 *) temp_v0) + 0x3D)))) & 0xFF;
  temp_a1 = (new_var * 0xC) + new_var3;
  new_var3 = temp_a1;
  *((f32 *) (((u8 *) temp_v0) + 0x58)) = (f32) (*((f32 *) (new_var3 + 0xC)));
  new_var2 = (f32 *) (((u8 *) temp_v0) + 0x60);
  *((f32 *) (((u8 *) temp_v0) + 0x5C)) = (f32) (*((f32 *) (((u8 *) temp_a1) + 0x10)));
  *new_var2 = (f32) (*((f32 *) (((u8 *) temp_a1) + 0x14)));
  D_800E25D0[*D_8004A7C4] = (*((f32 *) (((u8 *) temp_v0) + 0x4C))) + (*((f32 *) (((u8 *) temp_v0) + 0x58)));
 if (0) { }
  D_800E2790[*D_8004A7C4] = (*((f32 *) (((u8 *) temp_v0) + 0x50))) + (*((f32 *) (((u8 *) temp_v0) + 0x5C)));
  D_800E2950[*D_8004A7C4] = (*((f32 *) (((u8 *) temp_v0) + 0x54))) + (*new_var2);
}
