#include "common.h"

typedef struct 
{
  u32 w0;
  u32 w1;
} G;
typedef struct 
{
  G *a;
  G *b;
} DL;
typedef struct 
{
  s32 id;
} A;
typedef struct 
{
  u8 p[8];
  s32 k;
} B;
extern DL D_8004A3D0;
extern s32 D_800BE500;
extern s32 D_800BE504;
extern void (*D_800D4F10[])(A *);
extern B *D_800DF4D0[];
void func_800F716C(A *arg0)
{
  G *new_var2;
  G *new_var3;
  G *new_var;
  G *g;
  if ((D_800BE500 == 1) && (D_800BE504 == 2))
  {
    new_var = D_8004A3D0.a++;
    g = new_var;
    g->w0 = 0xDB080000;
    g->w1 = 0x8E0071;
    new_var2 = D_8004A3D0.b++;
    g = new_var2;
    g->w1 = 0x8E0071;
    g->w0 = 0xDB080000;
  }
  else
  {
    g = D_8004A3D0.a++;
    g->w0 = 0xDB080000;
    g->w1 = 0x640FAC0;
    new_var3 = D_8004A3D0.b++;
    g = new_var3;
    g->w1 = 0x640FAC0;
    g->w0 = 0xDB080000;
  }
  D_800D4F10[D_800DF4D0[arg0->id]->k](arg0);
}
