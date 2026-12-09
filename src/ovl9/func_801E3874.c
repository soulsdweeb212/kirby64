#include "common.h"

typedef struct 
{
  u8 pad[0x43];
  u8 b43;
  u8 pad2[0x48];
  s32 u8C;
} Obj;
extern s32 *D_8004A7C4;
extern Obj *D_800E1B50[];
extern s32 D_800E83E0[];
extern s32 D_800DDC50[];
extern s32 D_800DE350[];
extern s32 D_800DE510[];
extern f32 D_800EA6E0[];
extern void func_801E5754(void);
extern void func_800B1EC8(s32, void (*)(void));
extern s32 func_80110150(u8 *);
extern s32 func_80110B00(u8 *);
extern s32 func_80110FD4(u8 *);
extern void func_80111550(void *);
extern void func_80111ECC(s32);
extern void func_8019EBCC(s32);
extern s32 func_80111C88(s32, s32);
s32 func_801E3874(void)
{
  u8 sp38[0x20];
  Obj *o = D_800E1B50[*D_8004A7C4];
  if (o->u8C == 0)
  {
    return 0;
  }
  func_80111550((void *)*D_8004A7C4);
  func_80111ECC(func_80111C88(o->u8C, *D_8004A7C4));
  if (func_80110B00(sp38))
  {
    D_800E83E0[*D_8004A7C4] = sp38[2];
    o->b43 = sp38[3];
  }
  else if (func_80110FD4(sp38))
  {
    D_800E83E0[*D_8004A7C4] = sp38[2];
    o->b43 = sp38[3];
  }
  else if (func_80110150(sp38))
  {
    D_800E83E0[*D_8004A7C4] = sp38[2];
    o->b43 = sp38[3];
  }
  else
  {
    D_800E83E0[*D_8004A7C4] = 0;
    o->b43 = 0;
  }
  if (D_800E83E0[*D_8004A7C4] == 1 || D_800E83E0[*D_8004A7C4] == 2)
  {
    D_800EA6E0[*D_8004A7C4] -= 1.0f;
    func_8019EBCC(D_800DE350[*D_8004A7C4]);
    D_800DDC50[*D_8004A7C4] = 7;
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E5754);
    return 1;
  }
  return 0;
}
