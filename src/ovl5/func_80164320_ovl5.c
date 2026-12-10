#include "common.h"
/* permute.py: 0 words differ (started at 43) */

extern u16 D_80048F20[];
extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E98E0[];
extern u8 D_8012E7C0[];
void func_8000B6BC(s32);
void func_800A9760(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800B4B9C(void);
extern s32 func_801644EC_ovl5;
void func_80164320_ovl5(s32 arg0)
{
  s32 var_v0;
  u16 *new_var;
  new_var = D_80048F20;
  D_800DEF90[*D_8004A7C4] = func_800B4B9C;
  D_800DF150[*D_8004A7C4] = &func_801644EC_ovl5;
  func_800A9864(0x20043, 0x22, 0x10);
  D_800E98E0[*D_8004A7C4] = 1;
  func_800A9760(0x20044);
  func_800AA018(0x20298);
  if ((*((s32 *) (((u8 *) D_8012E7C0) + 0x44))) == 0)
  {
    do
    {
      func_8000B6BC(1);
    }
    while ((*((s32 *) (((u8 *) D_8012E7C0) + 0x44))) == 0);
  }
  var_v0 = (*new_var) & 0x300;
  loop_3:
  if (var_v0 == 0)
  {
    D_800E98E0[*D_8004A7C4] = 0;
    func_800A9760(0x20043);
    func_800AA018(0x20295);
    loop_5:
    var_v0 = (*D_80048F20) & 0x300;

    if (var_v0 == 0)
    {
      func_8000B6BC(1);
      goto loop_5;
    }
    goto loop_3;
  }

  D_800E98E0[*D_8004A7C4] = 1;
  func_800A9760(0x20044);
  func_800AA018(0x20298);
  loop_8:
  var_v0 = (*D_80048F20) & 0x300;

  if (var_v0 == 0)
  {
    goto loop_3;
  }
  func_8000B6BC(1);
  goto loop_8;
}

