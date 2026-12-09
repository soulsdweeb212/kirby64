#include "common.h"

extern s32 D_80000300;
extern s8 D_80048E9C[];
extern s8 D_80048EA0[];
void func_80004624(void);
void func_800A6B20(s32);
void func_80151CEC(s32);
void func_800A3058(void)
{
  s8 *p;
  if ((D_80000300 != 1) && (D_80000300 != 2))
  {
    func_800A6B20(2);
    func_80151CEC(5);
  }
 do { func_80004624(); func_80004624(); p = D_80048E9C; do { if ((*p) != (-1)) { return; } p++; } while (p != D_80048EA0); func_800A6B20(2); } while (0);
  func_80151CEC(4);
}
