#include "common.h"

extern char D_80123E90[];
extern void func_8011C2A0(void);
typedef struct 
{
  u32 w0;
  u32 w1;
} G;
void func_800F6AB0(G **a)
{
  G *p = (*a)++;
  u32 new_var2;
  G *new_var3;
  int new_var5;
  int new_var;
  u32 new_var4;
  new_var5 = 0;
  new_var4 = (u32) D_80123E90;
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

void func_800F6E0C(a, b, c);
