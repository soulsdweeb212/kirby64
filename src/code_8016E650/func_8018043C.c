#include "common.h"

typedef struct { u32 w0; u32 w1; } G;
extern char D_80189D10[];
extern char D_8018A338[];

void func_80182288(G **a)
{
  G *p = (*a)++;
  u32 new_var2;
  G *new_var3;
  int new_var5;
  int new_var;
  new_var5 = 0;
  new_var2 = (u32) D_80189D10;
  do
  {
    new_var3 = p;
    p->w1 = new_var2;
    new_var = new_var5;
    new_var3->w0 = 0xDE000000;
  }
  while (new_var);
}

void func_80182FC4(G **a)
{
  G *p = (*a)++;
  u32 new_var2;
  G *new_var3;
  int new_var5;
  int new_var;
  new_var5 = 0;
  new_var2 = (u32) D_8018A338;
  do
  {
    new_var3 = p;
    p->w1 = new_var2;
    new_var = new_var5;
    new_var3->w0 = 0xDE000000;
  }
  while (new_var);
}

typedef struct { u8 b; u8 pad[7]; } S8;
extern S8 D_8018A12C[];
extern s32 D_8018EDEC;
extern s32 D_800E9C60[];

void func_8018043C(s32 arg0)
{
  D_800E9C60[D_8018EDEC] = D_8018A12C[arg0].b;
}

typedef struct { s32 pad[3]; s32 unkC; } S9898;
typedef struct { s32 pad[4]; s32 unk10; } S98B4;
extern u8 D_8012EB00[];
extern S9898 D_80189898;
extern S98B4 D_801898B4;
extern u8 D_8018EE60[];
extern s16 D_803B6900[];
void func_800A74D8(void);
void func_80007BA4(void *);
void func_80007380(void *);

void func_801802A8(void)
{
  s32 i;
  func_800A74D8();
  D_80189898.unkC = (s32)D_8012EB00 - 0x1900;
  func_80007BA4(&D_80189898);
  D_801898B4.unk10 = (u8 *)D_803B6900 - D_8018EE60;
  for (i = 0; i < 320 * 240; i++) {
    D_803B6900[i] = 1;
    D_803B6900[i + 0x11F80] = 1;
  }
  func_80007380(&D_801898B4);
}
