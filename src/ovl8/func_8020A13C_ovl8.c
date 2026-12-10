#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern f32 D_800EB320[];
void func_8019AF00(f32 arg0);
extern f32 D_8021DB58;
extern f32 D_8021DB5C;
extern f32 D_8021DB60;
extern f32 D_8021DB64;
extern f32 D_8021DB68;
extern f32 D_8021DB6C;
void func_8020A13C_ovl8(s32 arg0)
{
  f32 *temp_v0;
  f32 temp_fv0;
  temp_v0 = &D_800EB320[*D_8004A7C4];
  ;
  if ((D_8021DB58 < (*temp_v0)) && ((*temp_v0) < D_8021DB5C))
  {
    *temp_v0 = (*temp_v0) - D_8021DB60;
  }
  else
    if ((D_8021DB64 <= (*temp_v0)) && ((*temp_v0) < D_8021DB68))
  {
    *temp_v0 = (*temp_v0) + D_8021DB6C;
  }
  func_8019AF00(4.0f);
}

