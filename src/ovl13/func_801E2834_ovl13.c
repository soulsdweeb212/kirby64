#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE510[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E83E0[];
extern s32 D_800E8AE0[];
extern u8 D_801CA738[];
extern u8 func_8012BB68[];
extern u8 func_801E2F68[];
void func_801A3E80(void);
void func_800A7678(s32);
void func_800B1EC8(s32, void *);
void func_800FB914(s32);
s32 func_801117BC(void *, s32);
void func_80111C4C(s32);
unsigned int func_801A0D74(s32);
void func_801E2834_ovl13(s32 arg0)
{
  s32 *p;
  u32 v;
  if (D_800E83E0[*D_8004A7C4] != 0)
  {
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
    return;
  }
  func_801A0D74(arg0);
  v = (*((u32 *) (func_8012BB68 + 0x138))) >> 19;
  if (v != 0)
  {
    if (v & 0xE00)
    {
      func_800FB914(1);
      func_800A7678(0x98);
    }
    func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
    return;
  }
  p = D_8004A7C4;
  if (D_800E8AE0[*p] & 1)
  {
    D_800E3C90[*p] = 5.0f;
    if (D_800E3210[*p] > 0.0f)
    {
      D_800E3750[*p] = *((f32 *) (func_801E2F68 + 0x1C8));
    }
    else
    {
      D_800E3750[*p] = *((f32 *) (func_801E2F68 + 0x1CC));
    }
  }
  else
  {
    D_800E3750[*p] = *((f32 *) (func_801E2F68 + 0x1D0));
    D_800E3C90[*p] = 10.0f;
  }
  func_80111C4C(func_801117BC(D_801CA738, *p));
}
