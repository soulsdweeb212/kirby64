#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800DFBD0[];
extern s32 D_800DE350[];
extern s32 D_800EA1A0[];
extern u8 D_801E0B18;
extern u8 D_801E0B1C;
void func_801DB2BC_ovl10(s32, f32);
void func_801DB31C_ovl10(s32, void *);
void func_801DC7B8_ovl10(void)
{
  s32 pad[2];
  s32 sp1C;
  s32 sp18;
  s32 i = *D_8004A7C4;
  u8 *p = D_800DFBD0[*D_8004A7C4];
  s32 new_var;
  new_var = D_800DE350[i];
  sp1C = *((s32 *) (p + 0x6C));
  sp18 = *((s32 *) (p + 0x74));
  D_800EA1A0[i] = 0;
  func_801DB2BC_ovl10(new_var, 2.0f);
  func_801DB31C_ovl10(sp1C, &D_801E0B18);
  func_801DB31C_ovl10(sp18, &D_801E0B1C);
}
