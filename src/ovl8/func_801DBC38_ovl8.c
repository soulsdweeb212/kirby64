#include "common.h"

typedef struct 
{
  u8 pad[0x18];
  f32 unk18;
} Obj;
typedef struct 
{
  u8 pad[0x84];
  Obj *unk84;
} E1B50;
typedef struct 
{
  u8 pad[0x8];
  s32 unk8;
} DFBD0;
extern s32 *D_8004A7C4;
extern DFBD0 *D_800DFBD0[];
extern E1B50 *D_800E1B50[];
extern f32 D_800E2790[];
void func_800B2340(f32 *, s32, s32);
void func_8019F410(s32);
void func_801A0D74(s32);
void func_801DBC38_ovl8(s32 arg0)
{
  f32 vec[3];
  s32 idx;
  Obj *obj;
  E1B50 *p;
  idx++;
  idx--;
  idx = *D_8004A7C4;
  p = D_800E1B50[idx];
  obj = p->unk84;
  func_800B2340(vec, D_800DFBD0[idx]->unk8, *D_8004A7C4);
  if (obj != NULL)
  {
    obj->unk18 = vec[1] - D_800E2790[*D_8004A7C4];
  }
  func_801A0D74(arg0);
  func_8019F410(D_800DFBD0[*D_8004A7C4]->unk8);
}

