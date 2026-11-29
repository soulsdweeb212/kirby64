#include "common.h"

#define SLOT(a) (*(s32 *)(D_800D0104[(a) >> 16] + ((a) & 0xFFFF) * 4))
extern char *D_800D0104[];
s32 func_800A8578();
s32 func_800A8B0C();
void func_800A8564();
void func_800A8E54(u32 arg0, s32 arg1)
{
  int new_var;
  int new_var2;
  if (SLOT(arg0) != 0)
  {
    new_var = 0;
    new_var2 = 0;
    if (func_800A8578(SLOT((new_var, arg0)) | arg1) == 0)
    {
      SLOT(arg0) = new_var2;
    }
  }
}

s32 func_800A8C40(u32 arg0);
s32 func_800A8BAC(u32 arg0);
