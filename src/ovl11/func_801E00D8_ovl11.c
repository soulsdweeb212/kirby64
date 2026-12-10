#include "common.h"
/* permute.py: 0 words differ (started at 3) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
void func_800A447C(s32, s32, void *);
void func_801DFE8C_ovl11(void);
s32 func_801DF758_ovl11();
s32 func_801DFA7C_ovl11();
extern s32 D_801E2CC4;
void func_801E00D8_ovl11(s32 arg0)
{
  s32 temp_v0;
  func_801DFE8C_ovl11();
  func_800A447C(D_800DDFD0[*D_8004A7C4], 0xA, &D_801E2CC4);
  ;
  if (D_800E9FE0[*D_8004A7C4] == 0)
  {
    if (D_800EA1A0[*D_8004A7C4] != 0)
    {
      func_801DFA7C_ovl11();
    }
    func_801DF758_ovl11();
  }
}

