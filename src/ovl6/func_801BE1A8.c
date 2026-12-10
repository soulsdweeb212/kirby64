#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern s32 D_800DE510[];
extern u8 D_800E7730[];
extern s32 D_800E83E0[];
void func_800B1EC8(s32, void *);
void func_801A0880(void);
extern s32 func_801BE79C;
void func_801BE1A8(s32 arg0)
{
  func_801A0880();
  arg0 = *D_8004A7C4;
  if (D_800E83E0[arg0] == 1)
  {
    D_800E7730[arg0] = 6;
    func_800B1EC8(D_800DE510[*D_8004A7C4], &func_801BE79C);
  }
  if (D_8004A7C4 && D_8004A7C4)
  {
  }
}

