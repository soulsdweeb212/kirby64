#include "common.h"

typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3f_;
typedef struct 
{
  u8 p0[8];
  u8 *f8;
  u8 pC[4];
  u8 *f10;
  u8 *f14;
} Q;
typedef struct 
{
  u8 *f0;
  Q *f4;
  u8 *f8;
  s16 hC;
  s16 hE;
} Ent;
typedef struct 
{
  u32 count;
  Ent *tab;
  u8 *f8;
  u8 *fC;
} T;
typedef struct 
{
  u8 *f0;
  T *f4;
  u8 *f8;
} Hdr;
typedef struct 
{
  u8 b0;
  u8 p1[3];
  u8 b4;
  u8 p5[3];
  Vec3f_ pos;
  u8 p14[0x10];
  f32 f24;
  u8 p28[4];
} E;
typedef struct 
{
  s32 f0;
  u8 p4[4];
  u16 h8;
  u8 pA[6];
  s32 f10;
  u8 p14[4];
  s32 f18;
  s32 f1C;
  u8 p20[4];
} Stage;
typedef struct 
{
  s32 f0;
  u8 p4[0x2C];
} S30;
typedef struct 
{
  s32 w[6];
} S18;
extern s32 D_800BE500;
extern s32 D_800BE504;
extern s32 D_800BE508;
extern Stage *D_800D1F98[];
extern s32 D_800D6F48;
extern Stage *D_801290D8;
extern Hdr *D_801290DC;
extern E *D_801290E0;
extern T *D_80129114;
extern u32 D_80129118;
extern u8 *D_8012911C;
extern E *D_80129120;
extern s32 D_80129124;
extern s32 D_80129128;
extern u8 *D_8012912C;
extern u8 *D_80129130;
extern u8 D_800D6C90[0x40];
extern u32 D_8012B9B0;
extern S30 D_8012B9B8[];
extern S30 *D_800D4668[];
extern S18 D_800BE548;
extern S18 D_800D7040;
extern S18 D_800D6FF8;
extern u8 D_800D7B90[];
extern u8 D_800D7B98[];
extern u8 D_800D7BA0[];
extern u8 D_800D7BA8[];
extern u8 *D_800D6AC0;
extern u8 *D_800D6AC8;
extern u8 *D_800D6AD4;
extern s32 D_800D6F3C;
Hdr *func_800A9AA8(s32, s32);
f32 func_800FA1D4(Q *, Vec3f_ *, s32);
void func_800F7404(s32 n);
void func_800A7A70(s32 arg0, s32 arg1, s32 arg2);
void func_800A7BF4(void *, void *);
u16 func_800F8560(void);
void func_800A6B20(s32);
void func_800F78E4(void)
{
  u8 pad[0x10];
  Hdr *h;
  u8 pad2[4];
  Vec3f_ pos;
  Stage *st;
  Ent *e;
  S30 *s;
  u32 i;
  u32 n;
  T *t;
  Q *q;
  st = D_800D1F98[(D_800BE500 * 12) + D_800BE504];
  D_801290D8 = &st[D_800BE508];
  D_800D6F48 = 0;
  while (st->f0 != 0)
  {
    D_800D6F48++;
    st++;
  }

  D_801290DC = (h = func_800A9AA8(D_801290D8->f10, 3));
  D_8012911C = (h->f0 = h->f0 + ((u32) h));
  D_80129114 = (h->f4 = (T *) (((u8 *) h->f4) + ((u32) h)));
  D_801290E0 = (D_80129120 = (E *) (h->f8 = h->f8 + ((u32) h)));
  D_80129118 = (n = D_80129114->count);
  D_80129114->tab = (Ent *) (((u8 *) D_80129114->tab) + ((u32) h));
  e = D_80129114->tab;
  for (i = 0; i < n; i++, e++)
  {
    *((u32 *) (&e->f0)) += (u32) h;
    *((u32 *) (&e->f8)) += (u32) h;
    *((u32 *) (&e->f4)) += (u32) h;
    q = e->f4;
    q->f8 += (u32) h;
    q->f10 += (u32) h;
    if (q->f14 != NULL)
    {
      *((u32 *) (&q->f14)) += (u32) h;
    }
  }

  D_80129124 = (D_80129128 = (i < n) * 0);
  if (D_801290E0 != ((E *) h))
  {
    while (D_80129120->b0 != 0x99)
    {
      pos = D_80129120->pos;
      n = D_80129120->b4;
      if ((n == 0) || (n == 2))
      {
        D_80129120->f24 = func_800FA1D4(D_80129114->tab[D_80129120->b0].f4, &pos, D_80129114->tab[D_80129120->b0].hE);
      }
      D_80129124++;
      D_80129120++;
    }

    D_80129120 = D_801290E0;
  }
  i = 0;
  do
  {
    D_800D6C90[i] = 0;
  }
  while ((++i) < 0x40);
  func_800F7404(D_800BE508);
  D_80129114->f8 += (u32) h;
  D_80129114->fC += (u32) h;
  D_8012912C = D_80129114->f8;
  D_80129130 = D_80129114->fC;
  D_8012B9B0 = 0;
  if (D_801290D8->h8 != 0)
  {
    for (s = D_800D4668[D_801290D8->h8]; s->f0 != 0; s++)
    {
      D_8012B9B8[D_8012B9B0++] = *s;
    }

  }
  D_800D7040 = D_800BE548;
  D_800D6FF8 = D_800BE548;
  func_800A7A70(0, 1, 2);
  func_800A7A70(5, 1, 2);
  func_800A7A70(1, 0x20001, 0x20002);
  func_800A7A70(2, 0x20001, 0x20002);
  D_800D6AC0 = D_800D7B98;
  func_800A7A70(3, 0x10001, 0x10002);
  D_800D6AC8 = D_800D7BA0;
  func_800A7A70(6, D_801290D8->f18, D_801290D8->f1C);
  D_800D6AD4 = D_800D7BA8;
  func_800A7BF4(D_800D7B90, &D_800D6FF8);
  func_800A7BF4(D_800D7BA8, &D_800D7040);
  switch (func_800F8560())
  {
    case 9:
      func_800A6B20(7);
      func_800A6B20(0x10);
      break;

    case 2:
      func_800A6B20(7);
      switch (D_800BE500)
    {
      case 0:
        func_800A6B20(0xA);
        break;

      case 1:
        func_800A6B20(0xB);
        break;

      case 2:
        func_800A6B20(0xC);
        break;

      case 3:
        func_800A6B20(0xD);
        break;

      case 4:
        func_800A6B20(0xE);
        break;

      case 5:
        func_800A6B20(0xF);
        break;

    }

      break;

    case 1:

    case 3:
      func_800A6B20(7);
      func_800A6B20(9);
      break;

    case 10:
      func_800A6B20(8);
      func_800A6B20(0x12);
      break;

    default:
      func_800A6B20(8);
      if (D_800D6F3C >= 3)
    {
      func_800A6B20(0x12);
    }
      break;

  }

}

