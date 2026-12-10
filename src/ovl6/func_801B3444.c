#include "common.h"
/* permute.py: 0 words differ (started at 7) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);
extern s32 func_801B35CC;
void func_801B3444(s32 arg0)
{
  s32 temp_v0;
  D_800DDFD0[(*D_8004A7C4) ^ 0] = 1;
  func_800AECC0(D_800D6B10);
  func_800AED20(D_800D6B10);
  func_800B33F4();
  D_800E9C60[*D_8004A7C4] = 0x5A;
  D_800E98E0[*D_8004A7C4] = 0;
  func_800AA018(0x10099);
 D_800DF310[*D_8004A7C4] = &func_801B35CC; func_800AF27C();
  temp_v0 = *D_8004A7C4;
  arg0 = D_800E7880[temp_v0];
  if ((arg0 == ((((((((((0 & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu)) || (arg0 == 1))
  {
    arg0 = temp_v0;
    D_800DDC50[arg0] = 0;
  }
}
