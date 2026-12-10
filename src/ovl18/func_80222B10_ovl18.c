#include "common.h"
/* permute.py: 0 words differ (started at 10) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
void func_800A9EA4(s32);
volatile int func_800AFA14(void);
extern s32 D_8022A9F4;
void func_80222B10_ovl18(s32 arg0)
{
  s32 temp_v1;
  u8 *new_var;
  ;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  D_800E9AA0[*D_8004A7C4] = 0;
  D_800E9C60[*D_8004A7C4] = 1;
  *((s32 **) (new_var + 0x98)) = &D_8022A9F4;
  D_800DDFD0[*D_8004A7C4] = 0;
  func_800A9EA4(0x100DA);
  func_800A9EA4(0x100DB);
  func_800AFA14();
}

