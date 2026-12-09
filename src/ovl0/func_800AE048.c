#include "common.h"

extern char *D_800DD6E0;
extern s32 D_800DD6E4;
extern s32 D_800DD6E8;
extern s32 D_800DD6EC;
extern s32 D_800DD6F0;
char *func_80005400(s32, s32);
void func_800AE048(s32 n)
{
  char *p;
  u32 i;
  u32 m;
  int new_var;
  if (n == 0)
  {
    D_800DD6E0 = 0;
  }
  else
  {
    p = func_80005400(n << 8, 8);
    D_800DD6E0 = p;
    new_var = 1;
    n++;
    n--;
    m = n - new_var;
    for (i = 0; i < m; i++)
    {
      *((char **) p) = p + 0x100;
      p += 0x100;
    }

    *((char **) p) = 0 & 0xFFu;
  }
  D_800DD6E4 = (D_800DD6E8 = (D_800DD6EC = (D_800DD6F0 = 0)));
}
