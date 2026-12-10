#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern u8 D_8012E7C0[];
void func_8000B6BC(s32);
void func_800AFA14(void);
s32 func_80157C5C_ovl5(s32);
s32 func_80157D58_ovl5(s32);
s32 func_80157E38_ovl5(s32);
s32 func_801580C4_ovl5(s32, s32);
extern f32 D_80196F58;
void func_8015814C_ovl5(s32 arg0, s32 (*arg1)(s32), s32 arg2)
{
  s32 temp_v1;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x44)) = 0;
  if ((*((s32 *) (((u8 *) D_8012E7C0) + 0x34))) & 1)
  {
    do
    {
      func_8000B6BC(1);
    }
    while ((*((s32 *) (((u8 *) D_8012E7C0) + 0x34))) & 1);
  }
  *((s8 *) (((u8 *) D_8012E7C0) + 0x18)) = 0;
  func_80157C5C_ovl5(arg0);
  *((s32 *) (((u8 *) D_8012E7C0) + 0x30)) = 0;
  arg1(arg0);
  func_80157D58_ovl5(arg0);
  if ((*((s32 *) (((u8 *) D_8012E7C0) + 0x30))) == 0)
  {
    do
    {
      func_8000B6BC(1);
    }
    while ((*((s32 *) (((u8 *) D_8012E7C0) + 0x30))) == 0);
  }
  D_800E6690[*D_8004A7C4] = 0.0f;
  temp_v1 = *D_8004A7C4;
  D_800E64D0[temp_v1] = D_800E6690[*D_8004A7C4];
  D_800E6850[*D_8004A7C4] = D_80196F58;
  if ((*((s32 *) (((u8 *) D_8012E7C0) + 0x34))) & 1)
  {
    do
    {
      func_8000B6BC(1);
    }
    while ((*((s32 *) (((u8 *) D_8012E7C0) + 0x34))) & 1);
  }
  func_801580C4_ovl5(arg0, arg2);
  func_80157E38_ovl5(arg0);
  *((s32 *) (((u8 *) D_8012E7C0) + 0x44)) = 1;
  func_800AFA14();
}

