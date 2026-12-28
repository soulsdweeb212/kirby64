#include "common.h"
s32 func_80110150(void *);
s32 func_80110B00(void *);
s32 func_80110FD4(void *);
s32 func_80111550(s32);
s32 func_80111A04(s32, s32);
void func_80111C4C(s32);
s32 func_80111C88(s32, s32);
void func_80111ECC(s32);
extern s32 *D_8004A7C4;
typedef struct 
{
  u8 pad0[0x43];
  u8 unk43;
  u8 pad44[0x8C - 0x44];
  s32 unk8C;
  s32 unk90;
} Unk1B50;
extern Unk1B50 *D_800E1B50[];
extern s32 D_800E83E0[];
typedef struct 
{
  u8 unk0;
  u8 unk1;
  u8 unk2;
  u8 unk3;
  u8 pad4[0x18];
} Res;
s32 func_801A0B10(void)
{
  Unk1B50 *obj;
  s32 idx;
  Res res;
  idx = *D_8004A7C4;
  obj = D_800E1B50[idx];
  if (obj->unk8C == 0)
  {
    return 0;
  }
  func_80111550((((idx & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu);
  func_80111ECC(func_80111C88(obj->unk8C, *D_8004A7C4));
  if (func_80110B00(&res))
  {
    D_800E83E0[*D_8004A7C4] = res.unk2;
    obj->unk43 = res.unk3;
  }
  else
    if (func_80110FD4(&res))
  {
    D_800E83E0[*D_8004A7C4] = res.unk2;
    obj->unk43 = res.unk3;
  }
  else
    if (func_80110150(&res))
  {
    D_800E83E0[*D_8004A7C4] = res.unk2;
    obj->unk43 = res.unk3;
  }
  else
  {
    D_800E83E0[*D_8004A7C4] = 0;
    obj->unk43 = 0;
  }
  if (obj->unk90 != 0)
  {
    func_80111C4C(func_80111A04(obj->unk90, *D_8004A7C4));
  }
  return 0;
}

