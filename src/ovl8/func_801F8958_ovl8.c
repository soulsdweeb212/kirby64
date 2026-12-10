#include "common.h"
/* permute.py: 0 words differ (started at 10) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
void func_800A9EA4(s32);
void func_800AFA14(void);
extern s32 D_801CBF20;
void func_801F8958_ovl8(s32 arg0)
{
  u8 *new_var;
  s32 temp_v1;
  u8 *new_var2;
  temp_v1 = *D_8004A7C4;
  new_var2 = (u8 *) D_800E1B50[*D_8004A7C4];
  ;
  D_800E9AA0[temp_v1] = 0;
  D_800E9C60[*D_8004A7C4] = 1;
  *((s32 **) (new_var2 + 0x98)) = &D_801CBF20;
  D_800DDFD0[*D_8004A7C4] = 0;
  func_800A9EA4(0x100DA);
  func_800A9EA4(0x100DB);
  func_800AFA14();
}

