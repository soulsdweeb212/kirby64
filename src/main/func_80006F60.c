#include "common.h"

typedef struct 
{
  u8 pad[0x2C];
  void (*fn)(void *);
} S_80006F60;
void func_80005430(void);
void func_80005530(void);
void func_80005910(s32, s32, s32, void *);
void func_80005F10(void);
void func_80006628(s32);
void func_8002309C(const char *, ...);
void func_8002D500(void *, s32 *, s32);
extern s32 D_8003DCA8;
extern char D_800400E8[];
extern u8 D_80049320[];
extern s32 D_8004A368[];
extern s32 D_8004A370[];
extern s32 D_8004A380[];
extern s32 D_8004A450;
extern s32 D_8004A458[];
void func_80006F60(S_80006F60 *arg0)
{
  s32 id;
  func_80006628(0);
  func_80005430();
  func_80005530();
  arg0->fn(arg0);
  func_80005F10();
  if (D_8004A380[D_8004A450] == 0)
  {
    func_8002309C(D_800400E8);
    while (1)
    {
    }

  }
  func_80005910(D_8004A380[D_8004A450], 0, D_8004A450 ^ 0, D_80049320);
  D_8004A370[D_8004A450] = D_8004A368[D_8004A450];
  do
  {
    func_8002D500(D_80049320, &id, 1);
    D_8004A458[id] = 0;
  }
  while (D_8004A458[D_8004A450] != 0);
  D_8003DCA8++;
}
