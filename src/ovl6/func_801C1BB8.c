#include "common.h"

typedef struct
{
  u8 pad[2];
  u8 b2;
  u8 b3;
  u8 pad4[8];
  s32 fC;
  u8 pad10[0x10];
} R;
typedef struct
{
  u8 pad[0x43];
  u8 b43;
  u8 pad44[0x48];
  void *f8C;
} Ent;
typedef struct
{
  u8 pad[0xB2];
  s16 fB2;
} S;
extern u32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E0D50[];
extern Ent *D_800E1B50[];
extern s32 D_800E8220[];
extern s32 D_800E83E0[];
extern S D_8012E7C0;
extern void func_800B1EC8(s32, void *);
extern s32 func_80110150(R *);
extern s32 func_80110B00(R *);
extern s32 func_80110FD4(R *);
extern void func_80111550(s32);
extern void *func_80111C88(void *, s32);
extern void func_80111ECC(void *);
extern void func_801A7000(void);
extern void func_801C0610(void);
extern void func_801C08E8(void);

s32 func_801C1BB8(void)
{
  R sp30;
  s32 pad;
  Ent *s0;

  s0 = D_800E1B50[*D_8004A7C4];
  if (s0->f8C == 0)
  {
    return 0;
  }
  func_80111550(*D_8004A7C4);
  func_80111ECC(func_80111C88(s0->f8C, *D_8004A7C4));
  if (func_80110B00(&sp30) != 0)
  {
    D_800E83E0[*D_8004A7C4] = sp30.b2;
    s0->b43 = sp30.b3;
  }
  else if (func_80110FD4(&sp30) != 0)
  {
    D_800E83E0[*D_8004A7C4] = sp30.b2;
    s0->b43 = sp30.b3;
  }
  else if (func_80110150(&sp30) != 0)
  {
    D_800E83E0[*D_8004A7C4] = sp30.b2;
    s0->b43 = 0;
  }
  else
  {
    D_800E83E0[*D_8004A7C4] = 0;
    s0->b43 = 0;
  }
  switch (D_800E83E0[*D_8004A7C4])
  {
    case 1:
      if (sp30.fC == 0)
      {
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801C08E8);
        return 1;
      }
      func_800B1EC8(D_800DE510[*D_8004A7C4], func_801C0610);
      return 1;
    case 3:
      D_800E8220[*D_8004A7C4] = 0;
      if (sp30.fC != -1)
      {
        D_800E0D50[*D_8004A7C4] = sp30.fC;
      }
      D_8012E7C0.fB2++;
      func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A7000);
      return 1;
    default:
      return 0;
  }
}
