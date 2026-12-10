#include "common.h"
/* permute.py: 0 words differ (started at 8) */

extern s32 *D_8004A7C4;
extern s32 D_800DE510[];
extern s32 D_800E83E0[];
extern char D_801CA738[];
void func_800B1EC8(s32, void *);
s32 func_801117BC(void *, s32);
void func_80111C4C(s32);
volatile unsigned char func_801A0D74(s32);
void func_801A36CC(s32 a);
s32 func_801A3864(void);
void func_801A3938(void *);
extern s32 D_801CB0BC;
extern s32 func_801AC11C;
extern s32 func_801AC33C;
void func_801B152C(s32 arg0)
{
  s32 temp_v0;
  int new_var2;
  int new_var;
  s32 temp_v1;
  new_var = *D_8004A7C4;
  temp_v0 = new_var;
  new_var2 = 0;
  do
  {
    new_var = 0x12;
    temp_v1 = D_800E83E0[temp_v0];
    if (temp_v1 != new_var2)
    {
      if (temp_v1 == new_var)
      {
        func_800B1EC8(D_800DE510[temp_v0], &func_801AC33C);
        return;
      }
      func_800B1EC8(D_800DE510[temp_v0], &func_801AC11C);
      return;
    }
  }
  while (0);
  if (func_801A0D74(arg0) != 0)
  {
    func_801A3938(&D_801CB0BC);
    func_801A36CC((s32) func_801A3864);
  }
  func_80111C4C(func_801117BC(D_801CA738, *D_8004A7C4));
}

