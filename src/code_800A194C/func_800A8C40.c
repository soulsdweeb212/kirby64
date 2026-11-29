#include "common.h"

#define SLOT(a) (*(s32 *)(D_800D0104[(a) >> 16] + ((a) & 0xFFFF) * 4))
extern char *D_800D0104[];
s32 func_800A8578();
s32 func_800A8B0C();
void func_800A8564();
void func_800A8E54(u32 arg0, s32 arg1);
s32 func_800A8C40(u32 arg0)
{
  s32 new_var;
  if (SLOT(arg0) == 0)
  {
    s32 *t;
    SLOT(arg0) = func_800A8B0C(arg0, 3);
    t = (s32 *) SLOT(arg0);
    t[2] += (new_var = (s32) t);
    t[3] += new_var;
  }
  return SLOT(arg0);
}

s32 func_800A8BAC(u32 arg0);
