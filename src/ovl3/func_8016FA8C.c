#include "common.h"

extern char D_80186A80[];
typedef struct
{
  u32 w0;
  u32 w1;
} G;

void func_8016FA8C(G **a)
{
  G *p = (*a)++;
  u32 new_var2;
  G *new_var3;
  int new_var5;
  int new_var;
  u32 new_var4;
  new_var5 = 0;
  new_var4 = (u32) D_80186A80;
  new_var2 = new_var4;
  do
  {
    new_var3 = p;
    p->w1 = new_var2;
    new_var = new_var5;
    new_var3->w0 = 0xDE000000;
  }
  while (new_var);
}

extern s32 D_800D6B24;
extern s32 D_8018E260;
extern u16 D_80048F20[];
extern s32 D_800BE4F0;
extern s32 D_800D6B68;
void D_8016CB14(void);
void func_8016F730(void);


typedef struct { s32 a, b; } P;
extern P D_8018ECB8[];


extern s32 D_8018E478[][82];
extern f32 D_800E2950[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
s32 func_80172B10(void);
s32 func_8016FF88(s32);

