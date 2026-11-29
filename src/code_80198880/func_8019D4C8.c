#include "common.h"

typedef struct 
{
  u8 pad0[0x20];
  f32 unk20;
  f32 unk24;
  u8 pad28[0x3C - 0x28];
  u8 unk3C;
} Obj;
extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern Obj *D_800E1B50[];
extern f32 D_800E4C50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
extern f32 D_800E9020[];
extern f32 D_801CDCA8;
extern f32 D_801CDCAC;
extern f32 D_801CDCB0;
extern f32 D_801CDCB4;
extern f32 D_801CDCB8;
extern f32 D_801CDCBC;
extern f32 D_801CDCC0;
extern f32 D_801CDCC4;
void func_8019BC94(void);
void func_8019D4C8(f32 arg0, u8 arg1)
{
  Obj *obj = D_800E1B50[*D_8004A7C4];
  if (obj->unk3C)
  {
    if (obj->unk3C == 1)
    {
      obj->unk20 = D_800E64D0[*D_8004A7C4];
      obj->unk24 = D_800E6690[*D_8004A7C4];
      D_800E64D0[*D_8004A7C4] = (D_800E6690[*D_8004A7C4] = 0.0f);
    }
    if (obj->unk3C < (arg1 * 0.5f))
    {
      if (D_800E6A10[*D_8004A7C4] == 1.0f)
      {
        D_800E9020[*D_8004A7C4] -= (arg0 * D_801CDCA8) / 180.0f;
      }
      else
      {
        D_800E9020[*D_8004A7C4] += (arg0 * D_801CDCAC) / 180.0f;
      }
    }
    else
      if (obj->unk3C == (arg1 * 0.5f))
    {
      if (D_800E6A10[*D_8004A7C4] == 1.0f)
      {
        D_800E17D0[*D_8004A7C4] += D_801CDCB0;
        D_800E9020[*D_8004A7C4] = D_800E4C50[*D_8004A7C4] + D_801CDCB4;
      }
      else
      {
        D_800E17D0[*D_8004A7C4] -= D_801CDCB8;
        D_800E9020[*D_8004A7C4] = D_800E4C50[*D_8004A7C4] + D_801CDCBC;
      }
      D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
      D_800E4C50[*D_8004A7C4] = -D_800E4C50[*D_8004A7C4];
      D_800E64D0[*D_8004A7C4] = -obj->unk20;
      D_800E6690[*D_8004A7C4] = -obj->unk24;
    }
    else
      if (obj->unk3C < arg1)
    {
      if (D_800E6A10[*D_8004A7C4] == 1.0f)
      {
        D_800E9020[*D_8004A7C4] += (arg0 * D_801CDCC0) / 180.0f;
      }
      else
      {
        D_800E9020[*D_8004A7C4] -= (arg0 * D_801CDCC4) / 180.0f;
      }
    }
    else
    {
      obj->unk3C = 0;
      D_800E9020[*D_8004A7C4] = 0.0f;
      func_8019BC94();
      return;
    }
    obj->unk3C++;
  }
}
