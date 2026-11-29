#include "common.h"

#define SLOT(a) (*(s32 *)(D_800D0104[(a) >> 16] + ((a) & 0xFFFF) * 4))
extern char *D_800D0104[];
s32 func_800A8578();
s32 func_800A8B0C();
void func_800A8564();
void func_800A8E54(u32 arg0, s32 arg1);
s32 func_800A8C40(u32 arg0);
s32 func_800A8BAC(u32 arg0)
{
  u32 new_var;
  if (SLOT(arg0) != 0)
  {
    func_800A8564(SLOT(new_var = arg0), 1);
  }
  else
  {
    SLOT(arg0) = func_800A8B0C(arg0, 3);
  }
  return SLOT(arg0);
}
