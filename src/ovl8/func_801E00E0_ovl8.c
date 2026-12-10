#include "common.h"
/* permute.py: 0 words differ (started at 71) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E9AA0[];
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);
extern s32 D_801C35C4;
extern s32 D_801C8520;
extern s32 D_801CB980;
extern s32 func_801E078C_ovl8;
void func_801E00E0_ovl8(s32 arg0)
{
  long long new_var;
  D_800DDFD0[*D_8004A7C4] = 1;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8520;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB980;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x94)) = &D_801C35C4;
  new_var = 1;
  D_800E8920[*D_8004A7C4] = new_var;
  func_800AECC0((0, D_800D6B10));
  func_800AED20(D_800D6B10);
  func_800B33F4();
  func_800AA018(0x101A9);
  D_800DF310[*D_8004A7C4] = &func_801E078C_ovl8;
 func_800AF27C(); D_800E9AA0[*D_8004A7C4] = 2; D_800DDC50[*D_8004A7C4] = 4;
}
