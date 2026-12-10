#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E8AE0[];
s32 func_80199628();
void func_801B637C(void)
{
  char temp_v0;
  ;
  if (D_800E8AE0[*D_8004A7C4] & 1)
  {
    D_800DDC50[*D_8004A7C4] = 4;
  }
  else
  {
 goto dummy_label_970581; dummy_label_970581: ;
    D_800DDC50[*D_8004A7C4] = 2;
  }
  func_80199628();
}
