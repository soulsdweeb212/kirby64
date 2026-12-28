#include "common.h"
/* permute.py: 1 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern u8 D_8012E7C0[];
s32 func_80121194();
s32 func_80122F6C(s32, s32);
s32 func_80151E94_ovl5(u16 *, u8 *);
s32 func_80153984_ovl5();
extern u16 D_80196D74;
void func_8017883C_ovl5(s32 arg0)
{
  u16 sp24[2];
  s32 temp_v0;
  sp24[0] = D_80196D74;
  D_800E8920[*D_8004A7C4] = 0;
  func_80153984_ovl5();
  if ((((*((u8 *) (((u8 *) D_8012E7C0) + 0xB))) != 1) && ((*((u8 *) (((u8 *) D_8012E7C0) + 0xB))) != 2)) && (func_80151E94_ovl5(sp24, D_8012E7C0) == 0))
  {
    if ((((*((u8 *) (((u8 *) D_8012E7C0) + 0xB9))) == 0) && (!((*((s32 *) (((u8 *) D_8012E7C0) + 0x34))) & 1))) && (func_80121194() != 0))
    {
      *((s32 *) (((u8 *) D_8012E7C0) + 0x34)) = (s32) ((*((s32 *) (((u8 *) D_8012E7C0) + 0x34))) | 1);
    }
    if ((((*((u8 *) (((u8 *) D_8012E7C0) + 0x17))) != 0) || ((*((u8 *) (((u8 *) D_8012E7C0) + 0xB))) == 4)) || ((*((u8 *) (((u8 *) D_8012E7C0) + 0xB))) == 3))
    {
      func_80122F6C(6, 6);
      return;
    }
    if (D_800D6FE8 & 0x300)
    {
      temp_v0 = *D_8004A7C4;
      D_800E6690[temp_v0] = (*((f32 *) (((u8 *) D_8012E7C0) + 0xBC))) * D_800E6A10[*D_8004A7C4];
      if ((*((f32 *) (((u8 *) D_8012E7C0) + 0xC0))) < 0.0f)
      {
        D_800E6850[*D_8004A7C4] = -(*((f32 *) (((u8 *) D_8012E7C0) + 0xC0)));
        return;
      }
      D_800E6850[*D_8004A7C4] = *((f32 *) (((u8 *) D_8012E7C0) + 0xC0));
      return;
    }
    D_800E6850[*D_8004A7C4] = 0.0f;
  }
}

