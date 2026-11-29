#include "common.h"

typedef struct O
{
  struct O *f0;
  struct O *f4;
  s32 f8;
  u8 fC;
  u8 fD;
  u8 fE;
  u8 fF;
  s32 f10;
  s32 f14;
  s32 f18;
  s32 f1C;
  u8 p20[0x8];
  s32 f28;
  s32 f2C;
  s32 f30;
  s32 f34;
  s32 f38;
  s32 f3C;
} O;
extern s32 D_8003DCA8;
extern char D_8004044C[];
void func_8002309C(char *, s32, s32);
void func_8000A580(O *o, s32 a1, u8 a2, s32 a3, s32 a4)
{
  if (a2 >= 0x20)
  {
    func_8002309C(D_8004044C, a2, (s32) o->f0);
    while (1)
    {
    }

  }
  o->fD = a2;
  o->f28 = a3;
  o->f2C = a1;
  o->f34 = a4;
  o->fE = D_8003DCA8 - 1;
}
