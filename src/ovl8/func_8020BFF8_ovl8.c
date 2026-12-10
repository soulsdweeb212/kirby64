#include "common.h"
/* permute.py: 0 words differ (started at 12) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
void func_800A9EA4(s32);
void func_800AFA14(void);
extern s32 D_801CC820;
extern f32 D_8021DB98;
void func_8020BFF8_ovl8(s32 arg0)
{
  u8 *new_var;
  s32 temp_v0;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  temp_v0 = *D_8004A7C4;
  D_800DDFD0[temp_v0] = 2;
  *((s32 **) (new_var + 0x98)) = &D_801CC820;
  func_800A9EA4(0x1006E);
  D_800E3750[*D_8004A7C4] = D_8021DB98;
  D_800E3C90[*D_8004A7C4] = 10.0f;
  func_800AFA14();
}

