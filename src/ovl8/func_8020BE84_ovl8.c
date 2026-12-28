#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern s32 D_800E98E0[];
void func_800B1EC8(s32, void *);
s32 func_8019A7E8(f32);
void func_8019B424(void);
void func_8020BC24_ovl8(void);
void func_8020BE84_ovl8(void)
{
  u8 * volatile sp1C;
  s32 v;
  s32 *p;
  sp1C = D_800E1B50[*D_8004A7C4];
  func_8019B424();
  p = &D_800E98E0[*D_8004A7C4];
  if (v)
  {
  }
  v = *p;
  if (v != 0)
  {
    *(&D_800E98E0[*D_8004A7C4]) = v - 1;
    return;
  }
  if ((sp1C[0x3C] == 0) && (func_8019A7E8(200.0f) != 0))
  {
    D_800DDC50[*D_8004A7C4] = 1;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_8020BC24_ovl8);
  }
}

