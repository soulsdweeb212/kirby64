#include "common.h"
/* permute.py: 0 words differ (started at 18) */

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern f32 D_8021DE20;
void func_8021664C_ovl8(s32 arg0)
{
  s32 *new_var;
  s32 temp_v1;
  ;
  {
  }
 do { if (D_800E8920[*D_8004A7C4] == 0) { D_800E3750[*D_8004A7C4] = -0.5f; D_800E3C90[*D_8004A7C4] = 10.0f; return; } D_800E3750[*D_8004A7C4] = 0.0f; ; } while (0);
  D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
  new_var = D_8004A7C4;
  D_800E3C90[*new_var] = D_8021DE20;
}
