#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AF408(void);
s32 func_8019A9AC(f32, f32);
extern s32 D_801CCAA8;
void func_80211EC8_ovl8(s32 arg0)
{
  s32 new_var2;
  s32 temp_v0;
  temp_v0 = *D_8004A7C4;
  new_var2 = temp_v0;
  temp_v0 = 1;
  if (1)
  {
    u8 *new_var;
    D_800DDFD0[new_var2] = 3;
    *((s32 **) (((u8 *) (new_var = D_800E1B50[new_var2])) + 0x98)) = &D_801CCAA8;
    D_800E8920[*D_8004A7C4] = temp_v0;
    goto dummy_label_11783;
    dummy_label_11783:
    ;

    ;
    func_800AA018(0x100E4);
    func_800AA018(0x100E5);
    func_800AF408();
  }
  do
  {
    func_8000B6BC(1);
  }
  while (func_8019A9AC(480.0f, 240.0f) != 3);
  D_800DDC50[*D_8004A7C4] = 4;
}

