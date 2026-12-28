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
  u8 pad[0x43];
  u8 b43;
  u8 pad44[0x48];
  void *f8C;
} Ent;
extern s32 *D_8004A7C4;
extern s32 D_800E83E0[];
extern Ent *D_800E1B50[];
extern s32 func_80110B00(R *);
extern void func_80111550(s32);
extern void *func_80111C88(void *, s32);
extern void func_80111ECC(void *);

s32 func_801DC788_ovl8(s32 arg0)
{
  R sp30;
  s32 id;
  Ent *s0;
  void *v;
  u8 *p;

  id = *D_8004A7C4;
  s0 = D_800E1B50[id];
  if (s0 == NULL)
  {
    return 0;
  }
  if (s0->f8C == NULL)
  {
    return 0;
  }
  func_80111550(id & 0xFFFFFFFF);
  v = func_80111C88(s0->f8C, *D_8004A7C4);
  p = *(u8 **)((u8 *)s0->f8C + 8);
  if ((*(s32 *)(p + 4) == 0) && (arg0 != 0))
  {
    *(s32 *)((u8 *)(*(void **)((u8 *)v + 0x24)) + 8) = arg0;
  }
  func_80111ECC(v);
  if (func_80110B00(&sp30) != 0)
  {
    D_800E83E0[*D_8004A7C4] = sp30.b2;
    s0->b43 = sp30.b3;
  }
  else
  {
    D_800E83E0[*D_8004A7C4] = 0;
    s0->b43 = 0;
  }
  return D_800E83E0[*D_8004A7C4];
}
