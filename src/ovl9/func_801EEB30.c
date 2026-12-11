#include "common.h"
extern s32 *D_8004A7C4;
typedef struct 
{
  u8 p[0x3A];
  s8 f3A;
  u8 p3B[8];
  u8 f43;
  u8 p44[0x48];
  s32 f8C;
} Ent;
typedef struct 
{
  u8 p[2];
  u8 a;
  u8 b;
  u8 pad[8];
  s32 c;
  u8 pad2[8];
} Sp;
extern Ent *D_800E1B50[];
extern s32 D_800E83E0[];
extern s32 D_800DDC50[];
extern s32 D_800DE350[];
extern s32 D_800DE510[];
extern s32 D_800E7CE0[];
extern s32 D_800E8760[];
extern s32 D_800E9E20[];
extern f32 D_800D6E5C;
extern f32 D_800E7B20[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_801F4C1C;
void func_801EC3C8(void);
void func_80111550(volatile unsigned long);
s32 func_80111C88(s32, s32);
void func_80111ECC(s32);
s32 func_80110B00(Sp *);
s32 func_80110FD4(Sp *);
s32 func_80110150(Sp *);
void func_800BC11C(f32);
void func_800A7678(s32);
void func_800B1EC8(s32, void (*)(void));
void func_800FD570(s32, s32, f32, f32, f32);
s32 func_801EEB30(void)
{
  Ent *e;
  f32 k;
  Sp sp;
  s32 pad[2];
  e = D_800E1B50[*D_8004A7C4];
  if (e->f8C == 0)
  {
    return 0;
  }
  func_80111550(*D_8004A7C4);
  func_80111ECC(func_80111C88(e->f8C, *D_8004A7C4));
  if (func_80110B00(&sp))
  {
    D_800E83E0[*D_8004A7C4] = sp.a;
    e->f43 = sp.b;
    e->f3A = sp.c;
  }
  else
    if (func_80110FD4(&sp))
  {
    D_800E83E0[*D_8004A7C4] = sp.a;
    e->f43 = sp.b;
    e->f3A = sp.c;
  }
  else
    if (func_80110150(&sp))
  {
    D_800E83E0[*D_8004A7C4] = sp.a;
    e->f43 = sp.b;
    e->f3A = sp.c;
  }
  else
  {
    D_800E83E0[*D_8004A7C4] = 0;
    e->f43 = 0;
    e->f3A = -1;
  }
  if (D_800D6E5C != 0.0f)
  {
    func_800BC11C(D_800E7B20[*D_8004A7C4]);
  }
  switch (D_800E83E0[*D_8004A7C4])
  {
    case 1:
      D_800DDC50[*D_8004A7C4] = 0xE;
      func_800B1EC8(D_800DE510[*D_8004A7C4], func_801EC3C8);
      return 1;

    case 2:
      D_800E9E20[*D_8004A7C4] = D_800E7CE0[*D_8004A7C4];
      func_800A7678(0x28);
      return 1;

    case 7:

    case 8:

    case 9:
      if (D_800DE350[e->f3A] != 0)
    {
      k = D_801F4C1C;
      D_800E7CE0[*D_8004A7C4] = 0x14;
      func_800FD570(0, 9, (D_800E25D0[e->f3A] - D_800E25D0[*D_8004A7C4]) * k, (D_800E2790[e->f3A] - D_800E2790[*D_8004A7C4]) * k, (D_800E2950[e->f3A] - D_800E2950[*D_8004A7C4]) * k);
      D_800E8760[e->f3A] = 1;
    }
      return 0;

  }

  return 0;
}

