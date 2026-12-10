#include "common.h"
/* permute.py: 0 words differ (started at 51) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AA018(s32);
void func_800AFA14(void);
extern s32 D_801CBE90;
extern s32 func_801F6E50_ovl8;
void func_801F721C_ovl8(s32 arg0)
{
  u8 *new_var;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  *((s32 **) (new_var + 0x98)) = &D_801CBE90;
  D_800E9AA0[*D_8004A7C4] = 0;
  D_800E9C60[*D_8004A7C4] = 0;
  D_800E8920[*D_8004A7C4] = 0;
  D_800DDFD0[*D_8004A7C4] = 2;
  func_800A9EA4(0x10066);
  D_800E3210[*D_8004A7C4] = 11.0f;
  D_800E3750[*D_8004A7C4] = -0.5f;
  D_800E3C90[*D_8004A7C4] = 11.0f;
  if (D_800E9AA0[*D_8004A7C4] == 0)
  {
    do
    {
      func_8000B6BC(1);
    }
    while (D_800E9AA0[*D_8004A7C4] == 0);
  }
  func_800AA018(0x10064);
  D_800DF310[*D_8004A7C4] = &func_801F6E50_ovl8;
  func_800AFA14();
}

