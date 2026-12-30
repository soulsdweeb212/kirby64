#include "common.h"

typedef struct Sub
{
  u8 pad0[0x20];
  f32 unk20;
} Sub;
typedef struct Obj
{
  u8 pad0[0xC];
  Sub *unkC;
  Sub *unk10;
} Obj;
extern s32 *D_8004A7C4;
extern Obj *D_800DFBD0[];
extern f32 D_800E2790[];
extern f32 D_800EB320[];
void func_802052E8_ovl8(void)
{
  Obj **new_var2;
  Sub *a;
  Sub *b;
  Sub *new_var3;
  Obj *new_var;
  new_var2 = &D_800DFBD0[*D_8004A7C4];
  new_var3 = D_800DFBD0[*D_8004A7C4]->unkC;
  b = new_var3;
  new_var = *new_var2;
  a = b;
  b = new_var->unk10;
  a->unk20 = D_800EB320[*D_8004A7C4] - D_800E2790[*D_8004A7C4];
  b->unk20 = ((float) D_800E2790[*D_8004A7C4]) - D_800EB320[*D_8004A7C4];
}

