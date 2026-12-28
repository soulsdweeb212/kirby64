#include "common.h"


extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern s32 D_800E83E0[];
extern f32 D_800EA6E0[];
s32 func_80110150(void *);
s32 func_80110B00(u8 *);
s32 func_80110FD4(void *);
void func_80111550(s32);
s32 func_80111C88(void *, s32);
void func_80111ECC(s32);
void func_801B03FC(void)
{
  s32 temp_a0;
  u8 *temp_s0;
  void *temp_v0;
  struct 
  {
    u8 v;
    u8 pad[3];
    u8 rest[0x18];
  } sp28;
  void *temp_v1;
  temp_a0 = *D_8004A7C4;
  temp_s0 = D_800E1B50[temp_a0];
  func_80111550(temp_a0);
  temp_v0 = func_80111C88(*((void **) (((u8 *) temp_s0) + 0x8C)), *D_8004A7C4);
  temp_v1 = *((void **) (((u8 *) temp_v0) + 0x24));
  *((f32 *) (((u8 *) temp_v1) + 0x18)) = (f32) (D_800EA6E0[*D_8004A7C4] * (*((f32 *) (((u8 *) temp_v1) + 0x18))));
  func_80111ECC((s32) temp_v0);
  if (func_80110B00(&sp28.v) != 0)
  {
    D_800E83E0[*D_8004A7C4] = (s32) (*((u8 *) (((u8 *) (&sp28)) + 0x2)));
    *((u8 *) (((u8 *) temp_s0) + 0x43)) = *((u8 *) (((u8 *) (&sp28)) + 0x3));
    return;
  }
  if (func_80110FD4(&sp28.v) != 0)
  {
    D_800E83E0[*D_8004A7C4] = (s32) (*((u8 *) (((u8 *) (&sp28)) + 0x2)));
    *((u8 *) (((u8 *) temp_s0) + 0x43)) = *((u8 *) (((u8 *) (&sp28)) + 0x3));
    return;
  }
  if (func_80110150(&sp28.v) != 0)
  {
    D_800E83E0[*D_8004A7C4] = (s32) (*((u8 *) (((u8 *) (&sp28)) + 0x2)));
    *((u8 *) (((u8 *) temp_s0) + 0x43)) = *((u8 *) (((u8 *) (&sp28)) + 0x3));
    return;
  }
  D_800E83E0[*D_8004A7C4] = 0;
  *((u8 *) (((u8 *) temp_s0) + 0x43)) = 0U;
}

