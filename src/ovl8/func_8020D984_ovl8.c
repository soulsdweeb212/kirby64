#include "common.h"
/* permute.py: 0 words differ (started at 3) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E2790[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);
extern s32 func_8020D594_ovl8;
void func_8020D984_ovl8(void *arg0)
{
  s32 temp_v0;
  temp_v0 = *D_8004A7C4;
  D_800E2790[temp_v0] = D_800EA6E0[*D_8004A7C4] + (D_800EA8A0[*D_8004A7C4] - (*((f32 *) (((u8 *) (*((void **) (((u8 *) (*((void **) (((u8 *) arg0) + 0x3C)))) + 0x10)))) + 0x20))));
  if (func_8019A9AC(-1.0f, 200.0f) == 3)
  {
    D_800DDC50[*D_8004A7C4] = 2;
    func_800B1EC8(D_800DE510[*D_8004A7C4], &func_8020D594_ovl8);
  }
}

