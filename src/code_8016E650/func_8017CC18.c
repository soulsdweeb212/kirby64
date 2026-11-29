#include "common.h"

typedef struct { u32 w0; u32 w1; } G;
extern char D_80188218[];
extern char D_80188958[];
extern char D_80189270[];

void func_80179D24(G **a)
{
  G *p = (*a)++;
  u32 new_var2;
  G *new_var3;
  int new_var5;
  int new_var;
  new_var5 = 0;
  new_var2 = (u32) D_80188218;
  do
  {
    new_var3 = p;
    p->w1 = new_var2;
    new_var = new_var5;
    new_var3->w0 = 0xDE000000;
  }
  while (new_var);
}

void func_8017CC18(G **a)
{
  G *p = (*a)++;
  u32 new_var2;
  G *new_var3;
  int new_var5;
  int new_var;
  new_var5 = 0;
  new_var2 = (u32) D_80188958;
  do
  {
    new_var3 = p;
    p->w1 = new_var2;
    new_var = new_var5;
    new_var3->w0 = 0xDE000000;
  }
  while (new_var);
}

void func_8017EC80(G **a)
{
  G *p = (*a)++;
  u32 new_var2;
  G *new_var3;
  int new_var5;
  int new_var;
  new_var5 = 0;
  new_var2 = (u32) D_80189270;
  do
  {
    new_var3 = p;
    p->w1 = new_var2;
    new_var = new_var5;
    new_var3->w0 = 0xDE000000;
  }
  while (new_var);
}

void func_800A5744(s32, s32, s32);
void func_800A5A14(s32, s32, s32);
extern s32 D_800D7178[];
extern s32 D_800D7188[];
extern s32 D_800D71C0;
extern s32 D_800D71C4;
extern s32 D_800D71C8;
extern s32 D_800D71CC;

void func_801799D8(void)
{
  s32 *p;
  for (p = D_800D7178; p != D_800D7188; p++) {
    if (p[18] == 0x14) {
      D_800D71C0 = 0;
      D_800D71C4 = 0;
      D_800D71C8 = 0;
      D_800D71CC = 0;
      break;
    }
  }
  func_800A5744(0, 0, 0);
  func_800A5A14(0, 0x10, 2);
}
