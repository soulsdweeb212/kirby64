#include "common.h"

extern char D_800400A0[];
extern s32 D_80049340[6];
extern s32 D_8004A368[2];
extern s32 D_8004A370[2];
extern s32 D_8004A380[2];
extern s32 D_8004A450;
void func_8002309C(char *, ...);
s32 func_80005910(s32, s32, s32, s32 *);
s32 func_8002D500(s32 *, s32 *, s32);
void func_80005430(void);
void func_80005530(void);
void func_800059F8(void)
{
  s32 sp24;
  unsigned int idx;
  if (D_8004A380[D_8004A450] == 0)
  {
    func_8002309C(D_800400A0);
    while (1)
    {
    }
  }
  idx = D_8004A450;
  func_80005910(D_8004A380[D_8004A450], 0, idx, D_80049340);
  func_8002D500(D_80049340, &sp24, 1);
  D_8004A370[D_8004A450] = D_8004A368[D_8004A450];
  func_80005430();
  func_80005530();
}
