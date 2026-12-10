#include "common.h"
/* permute.py: 0 words differ (started at 7) */

extern s32 *D_8004A7C4;
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
void func_800B1EC8(s32, void *);
void func_801A03B4(void);
s32 func_801A0D74(s32);
extern s32 func_801ACF84;
void func_802094DC_ovl8(s32 arg0)
{
  s32 *temp_v1;
  s32 temp_a1;
  s32 *new_var;
  s32 new_var2;
  s32 temp_v0;
  new_var2 = *D_8004A7C4;
  temp_v0 = new_var2;
  new_var2 = !arg0;
  temp_v1 = &D_800E98E0[temp_v0];
  if (new_var2)
  {
 } temp_a1 = *temp_v1;
  if (temp_a1 == 0)
  {
    new_var = D_800DE510;
    func_800B1EC8(new_var[temp_v0], &func_801ACF84);
    return;
  }
  *temp_v1 = temp_a1 - 1;
  func_801A0D74(arg0);
  func_801A03B4();
}
