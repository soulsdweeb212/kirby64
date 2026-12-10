#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
s32 func_800A8234(s32, s32, s32);
s32 func_80111A04(s32, s32);
void func_80111C4C(s32);
void func_801A374C(s32 a);
s32 func_801A3864(void);
void func_801A3938(void *);
s32 func_801B857C(s32);
extern s32 D_801C97A8;
extern s32 D_801CB3B4;
extern s32 D_801D0A98;
extern s32 D_801D0A9C;
void func_801B865C(s32 arg0)
{
  u8 *temp_v1;
  temp_v1 = D_800E1B50[*D_8004A7C4];
  if (D_801D0A98 != 0)
  {
    if (D_801D0A9C == 0)
    {
      temp_v1 = temp_v1;
      *((s32 *) (((u8 *) temp_v1) + 0x34)) = func_800A8234(3, 2, 0xDE);
      D_801D0A9C = 1;
    }
    func_801B857C(*((s32 *) (((u8 *) temp_v1) + 0x34)));
    func_801A3938(&D_801CB3B4);
    func_801A374C((s32) func_801A3864);
    func_80111C4C(func_80111A04((s32) (&D_801C97A8), *D_8004A7C4));
  }
}

