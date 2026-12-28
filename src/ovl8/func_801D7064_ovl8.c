#include "common.h"

typedef struct 
{
  s32 pad0;
  s32 f4;
} C;
typedef struct 
{
  u8 pad[8];
  C *f8;
} B;
typedef struct 
{
  u8 pad[0x8C];
  B *f8C;
} A;
typedef struct 
{
  u8 pad[8];
  s32 f8;
} E;
typedef struct 
{
  u8 pad[0x24];
  E *f24;
} R;
extern s32 *D_8004A7C4;
extern A *D_800E1B50[];
void func_80111550(s32);
R *func_80111C88(void *, s32);
void func_80111ECC(void *);
s32 func_8019F650(void);
s32 func_801D7330_ovl8(void);
s32 func_801D7064_ovl8(s32 arg0)
{
  A *a;
  R *v;
  C *c;
  s32 idx;
  idx = *D_8004A7C4;
  a = D_800E1B50[idx];
  if (a == NULL)
  {
    return 0;
  }
  if (a->f8C == NULL)
  {
    return 0;
  }
  func_80111550(idx ^ 0);
  v = func_80111C88(a->f8C, *D_8004A7C4);
  c = a->f8C->f8;
  if ((c->f4 == 0) && (arg0 != 0))
  {
    v->f24->f8 = arg0;
  }
  func_80111ECC(v);
  if (func_801D7330_ovl8() == 0)
  {
    return func_8019F650();
  }
  return 1;
}

