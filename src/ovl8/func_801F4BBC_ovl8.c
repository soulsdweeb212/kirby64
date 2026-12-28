#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AFA14(void);
extern s32 D_801CBD28;
void func_801F4BBC_ovl8(s32 arg0)
{
  s32 *new_var2;
  s32 temp_v1;
  u8 *new_var;
  temp_v1 = *D_8004A7C4 * 4;
  *(s32 *)((u8 *)D_800E9C60 + temp_v1) = 1;
  D_800E9E20[*D_8004A7C4] = 0;
  new_var2 = &D_801CBD28;
  do
  {
    D_800DDFD0[*D_8004A7C4] = 0;
    new_var = *(u8 **)((u8 *)D_800E1B50 + temp_v1);
    *((s32 **) (((u8 *) new_var) + 0x98)) = new_var2;
    do
    {
      temp_v1 = *D_8004A7C4 * 4;
      *(f32 *)((u8 *)D_800E64D0 + temp_v1) = 2.0f * *(f32 *)((u8 *)D_800E6A10 + temp_v1);
      D_800E6690[*D_8004A7C4] = 0.0f;
    }
    while (0);
    D_800E6850[*D_8004A7C4] = 2.0f;
    func_800AECC0(D_800D6B10);
    func_800AA864(0x10054, 6);
    D_800E9E20[*D_8004A7C4] = 1;
  }
  while (0);
  func_800AFA14();
}

