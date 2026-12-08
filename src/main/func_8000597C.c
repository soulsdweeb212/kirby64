#include "common.h"

extern char D_80040080[];
extern s32 D_80049320[6];
extern s32 D_8004A368[2];
extern s32 D_8004A370[2];
extern s32 D_8004A380[2];
extern s32 D_8004A450;
void func_8002309C(char *, ...);
s32 func_80005910(s32, s32, s32, s32 *);
void func_8000597C(void)
{
  unsigned int new_var;
  if (D_8004A380[D_8004A450] == 0)
  {
    func_8002309C(D_80040080);
    while (1)
    {
    }

  }
  new_var = D_8004A450;
  func_80005910(D_8004A380[D_8004A450], -1, new_var, D_80049320);
  D_8004A370[D_8004A450] = D_8004A368[D_8004A450];
}
