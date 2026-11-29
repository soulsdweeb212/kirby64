#include "common.h"

typedef struct E
{
  u8 pad0[0x10];
  u8 u10;
  u8 pad11[0xF];
  f32 f20;
  f32 f24;
  f32 f28;
  f32 f2c;
  f32 f30;
  u8 pad34[0x24];
  s16 s58;
  s16 s5a;
  u8 pad5c[4];
  s16 s60;
  u8 pad62[0xD];
  u8 u6f;
  u8 pad70[0x48];
  s16 sB8;
  s16 sBA;
  u8 padBC[4];
  s16 sC0;
  u8 padC2[0xD];
  u8 uCF;
} E;
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E4390[];
extern f32 D_800E10D0[];
extern f32 D_800E1290[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
void func_800B158C(s32 *arg0)
{
  E *e = *((E **) (((u8 *) arg0) + 0x4C));
  s16 t;
  u16 a;
  if (e != 0)
  {
    e->f20 = D_800E25D0[*D_8004A7C4];
    e->f24 = D_800E2790[*D_8004A7C4];
    e->f28 = D_800E4550[*D_8004A7C4];
    e->f2c = D_800E4710[*D_8004A7C4];
    e->f30 = D_800E4390[*D_8004A7C4];
    a = 0;
    switch (e->u10)
    {
      case 0:
        break;

      case 1:
        if (D_800E10D0[*D_8004A7C4] != 0.0f)
      {
 do { } while (0);
        a = 1;
      }
        e->sBA = a & 0xFFFF;
        e->s5a = a;
        break;

      case 2:
        if (D_800E10D0[*D_8004A7C4] != 0.0f)
      {
        a = 1;
      }
        if (D_800E1290[*D_8004A7C4] != 0.0f)
      {
        a |= 0x10;
      }
        e->uCF = a;
        e->u6f = a;
        t = D_800E4010[*D_8004A7C4];
        e->sB8 = t;
        e->s58 = t;
        t = D_800E41D0[*D_8004A7C4];
        e->sC0 = t;
        e->s60 = t;
        break;

      case 3:

      case 4:
        break;

    }

  }
}
