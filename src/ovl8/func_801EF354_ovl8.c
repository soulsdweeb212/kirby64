#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern s32 D_800E83E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9E20[];
void func_800A1F30(s32);
void func_8019F3B0(void);
s32 func_801A0D74(s32);
void func_801EF354_ovl8(s32 arg0)
{
  u8 *sp1C;
  s32 obj;
  u8 *new_var;
  s32 obj2;
  obj = D_800E9AA0[*D_8004A7C4];
  sp1C = D_800E1B50[*D_8004A7C4];
  if (D_800E9AA0[*D_8004A7C4] != 0)
  {
    *((f32 *) (((u8 *) (*((void **) (((u8 *) D_800E9AA0[*D_8004A7C4]) + 0x4C)))) + 4)) = D_800E25D0[*D_8004A7C4];
    *((f32 *) (((u8 *) (*((void **) (((u8 *) obj) + 0x4C)))) + 8)) = D_800E2790[*D_8004A7C4];
    *((f32 *) (((u8 *) (*((void **) (((u8 *) obj) + 0x4C)))) + 0xC)) = D_800E2950[*D_8004A7C4];
    *((f32 *) (((u8 *) (*((void **) (((u8 *) obj) + 0x4C)))) + 0x10)) = D_800E4010[*D_8004A7C4];
    *((f32 *) (((u8 *) (*((void **) (((u8 *) obj) + 0x4C)))) + 0x14)) = D_800E41D0[*D_8004A7C4];
    *((f32 *) (((u8 *) (*((void **) (((u8 *) obj) + 0x4C)))) + 0x18)) = D_800E4390[*D_8004A7C4];
  }
  if (D_800E9E20[*D_8004A7C4] > 0)
  {
    do
    {
    }
    while (0);
    D_800E9E20[*D_8004A7C4]--;
  }
  if (D_800E9E20[*D_8004A7C4] <= 0)
  {
    func_801A0D74(arg0);
  }
  func_8019F3B0();
  if ((D_800E83E0[*D_8004A7C4] == 1) || (D_800E83E0[*D_8004A7C4] == 3))
  {
    ;
    new_var = ((u8 *) sp1C) + 0x34;
    if (D_800E9AA0[*D_8004A7C4] != 0)
    {
      func_800A1F30(D_800E9AA0[*D_8004A7C4]);
      *((s32 *) new_var) = 0;
      D_800E9AA0[*D_8004A7C4] = 0;
    }
  }
}

