#include "common.h"

typedef struct ObjB
{
  u8 pad[0x3D];
  u8 unk3D;
  u8 pad3E[0x6C - 0x3E];
  s32 unk6C;
} ObjB;
extern s32 *D_8004A7C4;
extern ObjB *D_800E1B50[];
extern s32 D_800E7CE0[];
extern u16 D_800E77A0[];
void func_801A3AE0(s32);
void func_801A3E0C(s32);
void func_8019F130(s32 arg0)
{
  ObjB *o;
  u16 v;
  o = D_800E1B50[*D_8004A7C4];
  if ((D_800E7CE0[*D_8004A7C4]--) <= 0)
  {
    D_800E7CE0[*D_8004A7C4] = 0;
  }
  if (o->unk3D != 0)
  {
    v = D_800E77A0[*D_8004A7C4];
    if ((v < 0x4E) || (v >= 0x5D))
    {
      if (o->unk6C == 2)
      {
        func_801A3AE0(arg0);
      }
      else
      {
        func_801A3E0C(arg0);
      }
    }
  }
}
