#include "common.h"

typedef struct { u32 w0; u32 w1; } G;
extern char D_801895A8[];
extern char D_80189868[];

void func_8017F570(G **a)
{
  G *p = (*a)++;
  u32 new_var2;
  G *new_var3;
  int new_var5;
  int new_var;
  new_var5 = 0;
  new_var2 = (u32) D_801895A8;
  do
  {
    new_var3 = p;
    p->w1 = new_var2;
    new_var = new_var5;
    new_var3->w0 = 0xDE000000;
  }
  while (new_var);
}

void func_80180284(G **a)
{
  G *p = (*a)++;
  u32 new_var2;
  G *new_var3;
  int new_var5;
  int new_var;
  new_var5 = 0;
  new_var2 = (u32) D_80189868;
  do
  {
    new_var3 = p;
    p->w1 = new_var2;
    new_var = new_var5;
    new_var3->w0 = 0xDE000000;
  }
  while (new_var);
}

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern void *D_800DF150[];
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_8017EE4C(void);

void func_8017EDE0(s32 a)
{
  D_800E98E0[*D_8004A7C4] = 10;
  func_8000B6BC(10);
  D_800DF150[*D_8004A7C4] = func_8017EE4C;
  func_800AFA14();
}

typedef struct { s32 pad[3]; void *unkC; } S95D8;
typedef struct { s32 pad[4]; s32 unk10; } S95F4;
extern s32 D_800D6B68;
extern char D_8012EB00[];
extern S95D8 D_801895D8;
extern S95F4 D_801895F4;
extern char D_8018EE60[];
extern s16 D_803B6900[];
extern s16 D_803D6900[];
void func_800A74D8(void);
void func_80007BA4(void *);
void func_80007380(void *);

void func_8017F594(void)
{
  s32 i;
  if (D_800D6B68 != 0x1C) {
    func_800A74D8();
  }
  D_801895D8.unkC = D_8012EB00 - 0x1900;
  func_80007BA4(&D_801895D8);
  D_801895F4.unk10 = (char *)D_803B6900 - D_8018EE60;
  for (i = 0; i < 0x12C00; i++) {
    D_803B6900[i] = 1;
    D_803D6900[i + 0x1F80] = 1;
  }
  func_80007380(&D_801895F4);
}
