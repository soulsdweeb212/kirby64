#include "common.h"

void func_800B1EC8(s32, void *);
void func_80111534(s32);
extern s32 *D_8004A7C4;
extern u16 D_800D6FB2;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E7CE0[];
extern s32 D_8012E7C0;
extern u8 D_8016C510[];
extern u8 D_8022947C[];
void func_8011CFF4(s32 arg0)
{
  s32 new_var;
  if ((D_800E7CE0[*D_8004A7C4] != 0) && ((D_800E7CE0[*D_8004A7C4]--) <= 0))
  {
    D_800E7CE0[*D_8004A7C4] = 0;
  }
  if ((*D_8004A7C4) == 0)
  {
    new_var = *D_8004A7C4;
    func_80111534(new_var);
  }
  if (D_8012E7C0 == 0xFFFFFFFF)
  {
    return;
  }
  D_800DDC50[*D_8004A7C4] = D_8012E7C0;
  D_8012E7C0 = -1;
  if (D_800D6FB2 == 2)
  {
    func_800B1EC8(D_800DE510[*D_8004A7C4], D_8022947C);
  }
  else
  {
    func_800B1EC8(D_800DE510[*D_8004A7C4], D_8016C510);
  }
}
