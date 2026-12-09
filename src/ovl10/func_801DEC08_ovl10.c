#include "common.h"

typedef struct 
{
  u8 pad[2];
  u8 b2;
  u8 b3;
  u8 pad4[0x1C];
} R;
typedef struct 
{
  u8 pad[8];
  s32 f8;
} P24;
typedef struct 
{
  u8 pad[0x24];
  P24 *f24;
} O;
typedef struct 
{
  s32 f0;
  s32 f4;
} P4;
typedef struct 
{
  u8 pad[8];
  P4 *f8;
} Q;
typedef struct 
{
  u8 pad[0x43];
  u8 b43;
  u8 pad44[0x48];
  Q *f8C;
} Ent;
extern s32 *D_8004A7C4;
extern f32 D_800D70D8;
extern f32 D_800E7B20[];
extern f32 D_800EB320[];
extern s32 D_800DE510[];
extern s32 D_800E83E0[];
extern s32 D_800E98E0[];
extern s32 D_800E9FE0[];
extern s32 D_800EA520[];
extern Ent *D_800E1B50[];
extern char D_801DF5B8[];
extern void func_800B1EC8(s32, void *);
extern s32 func_80110150(R *);
extern s32 func_80110B00(R *);
extern s32 func_80110FD4(R *);
extern void func_80111550(s32);
extern O *func_80111C88(void *, s32);
extern void func_80111ECC(O *);
extern void D_801DEE50(void);
s32 func_801DEC08_ovl10(s32 arg0)
{
  R sp38;
  Ent *s0;
  O *v;
  P4 *new_var;
  s0 = D_800E1B50[*D_8004A7C4];
  D_800EB320[*D_8004A7C4] = D_800E7B20[*D_8004A7C4];
  if (s0->f8C == 0)
  {
    return 0;
  }
  func_80111550(*D_8004A7C4);
  v = func_80111C88(s0->f8C, *D_8004A7C4);
  new_var = s0->f8C->f8;
  if ((new_var->f4 == 0) && (arg0 != 0))
  {
    v->f24->f8 = arg0;
  }
  func_80111ECC(v);
  if (func_80110B00(&sp38) != 0)
  {
    D_800E83E0[*D_8004A7C4] = sp38.b2;
    s0->b43 = sp38.b3;
  }
  else
    if (func_80110FD4(&sp38) != 0)
  {
    D_800E83E0[*D_8004A7C4] = sp38.b2;
    s0->b43 = sp38.b3;
  }
  else
    if (func_80110150(&sp38) != 0)
  {
    D_800E83E0[*D_8004A7C4] = sp38.b2;
    s0->b43 = sp38.b3;
  }
  else
  {
    D_800E83E0[*D_8004A7C4] = 0;
    s0->b43 = 0;
  }
  switch (D_800E83E0[*D_8004A7C4])
  {
    case 1:
      func_800B1EC8(D_800DE510[*D_8004A7C4], D_801DF5B8);
      return 1;

    case 2:
      D_800D70D8 -= 1.0f;
      D_800E98E0[D_800EA520[*D_8004A7C4]] = 1;
      D_801DEE50();
      D_800E9FE0[*D_8004A7C4] = 1;
      return 1;

  }

  return 0;
}
