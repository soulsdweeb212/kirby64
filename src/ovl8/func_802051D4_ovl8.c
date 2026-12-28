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
  u8 pad[0x10];
  f32 f10;
  u8 pad14[8];
  f32 f1C;
} Sub1C;
typedef struct
{
  u8 pad[8];
  s32 f8;
  u8 padC[0x10];
  f32 f1C;
} Sub24;
typedef struct
{
  u8 pad[0x1C];
  Sub1C *f1C;
  u8 pad20[4];
  Sub24 *f24;
} O;
typedef struct
{
  u8 pad[0x20];
  f32 f20;
} P;
typedef struct
{
  u8 pad[0xC];
  P *fC;
  s32 f10;
} E;
extern s32 *D_8004A7C4;
extern E *D_800DFBD0[];
extern u8 D_801C90A0[];
extern s32 func_80110150(R *);
extern s32 func_80110B00(R *);
extern s32 func_80110FD4(R *);
extern void func_80111550(s32);
extern O *func_80111C88(void *, s32);
extern void func_80111ECC(O *);
extern void func_802050E4_ovl8(R *);

void func_802051D4_ovl8(void)
{
  P *p;
  s32 v10;
  R sp30;
  O *o;
  f32 f;
  s32 ret;
  E *e;
  s32 idx;
  idx = *D_8004A7C4;
  e = D_800DFBD0[idx];
  p = e->fC;
  v10 = e->f10;
  f = (p->f20 < 0.0f) ? -p->f20 : p->f20;
  func_80111550(idx & 0xFFFFFFFFu);
  o = func_80111C88(D_801C90A0, *D_8004A7C4);
  o->f1C->f1C = f;
  o->f1C->f10 = f * 0.5f;
  o->f24->f8 = v10;
  o->f24->f1C = p->f20;
  func_80111ECC(o);
  ret = func_80110B00(&sp30);
  if (ret == 0)
  {
    ret = func_80110150(&sp30);
    if (ret == 0)
    {
      ret = func_80110FD4(&sp30);
    }
  }
  if ((ret != 0) && (sp30.b2 != 10))
  {
    func_802050E4_ovl8(&sp30);
  }
}
