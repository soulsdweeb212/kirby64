#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
extern f32 D_800E41D0[];
extern s32 D_8012E7F0;
extern s32 D_8012E804;
extern s32 D_80196DB4[];
void func_80111C4C(s32);
void func_8011CF58(void);
void func_8011D67C(void);
s32 func_80120CCC(f32 arg0, f32 arg1);
s32 func_801217B8(void);
s32 func_80153984_ovl5(void);
void func_80154578_ovl5(s32 arg0, s32 arg1, f32 arg2);
s32 func_80152070_ovl5(s32, s32 *, u8, f32);
s32 func_801521F0_ovl5(s32, s32 *, u8, f32);
void *func_80168408_ovl5(s32 *, void *, f32);
extern s32 D_8012E9C8;
extern s32 D_801921FC;
extern u8 D_801963E4;
extern f32 D_80197B5C;
extern f32 D_80197B60;
extern f32 D_80197B64;
void func_8018DFB4_ovl5(s32 arg0)
{
  f32 var_fv0;
  void *temp_v0;
  void *var_a1;
  f32 sp1C;
  func_80153984_ovl5();
  func_8011CF58();
  func_801217B8();
  if (0 != D_8012E7F0)
  {
    func_8011D67C();
    return;
  }
  func_80120CCC(D_80197B5C, D_80197B60);
  if (D_8012E804 == 4)
  {
    var_a1 = *((void **) (((u8 *) D_800DFBD0[*D_8004A7C4]) + 0x24));
    var_fv0 = *((f32 *) (((u8 *) var_a1) + (((((((((0x44 & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF)));
  }
  else
  {
    var_a1 = *((void **) (((u8 *) D_800DFBD0[*D_8004A7C4]) + 0x24));
    var_fv0 = *((f32 *) (((u8 *) var_a1) + 0x40));
  }
  sp1C = var_fv0;
  temp_v0 = func_80168408_ovl5(&D_801921FC, var_a1, var_fv0);
  *((s32 *) (((u8 *) (*((void **) (((u8 *) temp_v0) + 0x20)))) + 0x30)) = (s32) (*((s32 *) (((u8 *) D_800DFBD0[*D_8004A7C4]) + 0x30)));
  func_80111C4C((s32) temp_v0);
  if (D_8012E804 == 4)
  {
    func_80152070_ovl5(D_80196DB4[D_8012E804], &D_8012E9C8, D_801963E4, var_fv0);
  }
  else
  {
    func_801521F0_ovl5(D_80196DB4[D_8012E804], &D_8012E9C8, D_801963E4, var_fv0);
  }
  func_80154578_ovl5((s32) (&D_801963E4), 0, D_800E41D0[*D_8004A7C4] - D_80197B64);
}

