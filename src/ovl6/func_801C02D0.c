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
  u8 pad[0x40];
  u8 b40;
  u8 pad41[2];
  u8 b43;
  u8 pad44[0x48];
  void *f8C;
  u8 pad90[4];
  s32 f94;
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
extern void func_800A7678(s32);
extern void func_800B1EC8(s32, void *);
extern s32 func_80110150(R *);
extern s32 func_80110B00(R *);
extern s32 func_80110FD4(R *);
extern void func_80111550(s32);
extern void *func_80111C88(void *, s32);
extern void func_80111ECC(void *);
extern s32 func_801A0244(s32);
extern void func_801A3E80(void);
extern void func_801A7000(void);
extern void func_801BF598(void);
extern void func_801C0610(void);

s32 func_801C02D0(void)
{
  R sp38;
  s32 pad[2];
  Ent *s0;

  s0 = D_800E1B50[*D_8004A7C4];
  if (s0->f8C == 0)
  {
    return 0;
  }
  func_80111550(*D_8004A7C4);
  func_80111ECC(func_80111C88(s0->f8C, *D_8004A7C4));
  if (func_80110B00(&sp38) != 0)
  {
    D_800E83E0[*D_8004A7C4] = sp38.b2;
    s0->b43 = sp38.b3;
  }
  else if (func_80110FD4(&sp38) != 0)
  {
    D_800E83E0[*D_8004A7C4] = sp38.b2;
    s0->b43 = sp38.b3;
  }
  else if (func_80110150(&sp38) != 0)
  {
    D_800E83E0[*D_8004A7C4] = sp38.b2;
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
      if (sp38.fC == 0)
      {
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801BF598);
        return 1;
      }
      if (func_801A0244(sp38.fC) != -1)
      {
        D_800E83E0[*D_8004A7C4] = 0x12;
        func_800A7678(0xF4);
        s0->f94 = 0;
        s0->b40 = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
        return 1;
      }
      func_800B1EC8(D_800DE510[*D_8004A7C4], func_801C0610);
      return 1;
    case 3:
      D_800E8220[*D_8004A7C4] = 0;
      if (sp38.fC != -1)
      {
        D_800E0D50[*D_8004A7C4] = sp38.fC;
      }
      D_8012E7C0.fB2++;
      func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A7000);
      return 1;
    default:
      return 0;
  }
}
