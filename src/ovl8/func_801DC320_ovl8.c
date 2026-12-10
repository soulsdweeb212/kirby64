#include "common.h"
/* permute.py: 0 words differ (started at 16) */

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E4010[];
extern f32 D_800E4390[];
extern s32 D_800E83E0[];
void func_8019BE9C(s32);
void func_8019F3B0(void);
void func_8019F9D0(s32 arg0);
s32 func_801A0D74(s32);
extern s32 D_801C83DC;
extern s32 D_801C8448;
void func_801DC320_ovl8(s32 arg0)
{
  void *sp1C;
  s32 temp_v1;
  s32 temp_v1_2;
  int new_var;
  sp1C = *((void **) (((u8 *) D_800DFBD0[*D_8004A7C4]) + 4));
  sp1C = sp1C;
  func_801A0D74(arg0);
  func_8019BE9C(6);
  D_800E4390[*D_8004A7C4] = 0.0f;
  temp_v1 = *D_8004A7C4;
  D_800E4010[temp_v1] = D_800E4390[*D_8004A7C4];
  *((f32 *) (((u8 *) sp1C) + 0x30)) = 0.0f;
  *((f32 *) (((u8 *) sp1C) + 0x34)) = 0.0f;
  *((f32 *) (((u8 *) sp1C) + 0x38)) = 0.0f;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C83DC;
  func_8019F3B0();
  new_var = 0;
  ;
  if (D_800E83E0[*D_8004A7C4] == new_var)
  {
    *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8448;
    func_8019F9D0(*((s32 *) (((u8 *) D_800DFBD0[*D_8004A7C4]) + 8)));
  }
}

