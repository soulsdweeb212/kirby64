#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
void func_800A9EA4(s32);
void func_800AFA14(void);
extern s32 D_801CCA84;
extern f32 D_8021DD54;
void func_80211DF0_ovl8(s32 arg0)
{
  s32 temp_v1;
  u8 *temp_v0;
  s32 new_var;
  unsigned long long new_var2;
  temp_v1 = *D_8004A7C4;
  new_var = *D_8004A7C4;
  temp_v0 = D_800E1B50[temp_v1];
  D_800DDFD0[temp_v1] = 2;
  *((s32 *) (((u8 *) temp_v0) + 0x48)) = 0;
  *((s32 **) (((u8 *) temp_v0) + 0x98)) = &D_801CCA84;
  new_var2 = 0;
  D_800E8920[*D_8004A7C4] = new_var2;
  func_800A9EA4(0x100EA);
  func_800A9EA4(0x100EB);
  D_800E3750[*D_8004A7C4] = D_8021DD54;
  D_800E3C90[*D_8004A7C4] = 10.0f;
  func_800AFA14();
}

