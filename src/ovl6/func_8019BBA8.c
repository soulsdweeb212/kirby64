#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern u8 *D_800E1B50[];
void func_800FF1CC(void *arg0);
void func_8019BBA8(s32 arg0)
{
  u8 *temp_v0;
  u8 *sp1C;
  void *temp_a1;
  temp_v0 = D_800E1B50[arg0];
  temp_a1 = *((void **) (((u8 *) temp_v0) + 0x80));
  if (temp_a1 != NULL)
  {
    sp1C = temp_v0;
    func_800FF1CC(temp_a1);
    *((void **) (((u8 *) temp_v0) + 0x80)) = NULL;
  }
}

