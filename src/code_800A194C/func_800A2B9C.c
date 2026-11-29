#include "common.h"

extern u8 D_800BE3F0[];
extern s32 D_800BE4F0;
extern s32 D_800BE4F8;
extern u8 D_800D6B00[];
extern s32 D_800D6B18;
extern s32 D_800D6B44;
extern s32 D_800D6B48;
extern s32 D_800D6F3C;
extern u32 D_800D6F54;
void func_80002B88(void);
void func_800046D0(s32);
void func_80018A94(s32);
void func_800208A0(s32);
void func_80022A38(void *);
void func_800A74B0(void);
void func_800B8700(void);
void func_800BB24C(void);
void func_800A2904(void);
void func_800A2B9C(void)
{
  s32 i;
  D_800D6B18 = 1;
  for (i = 0; i < 16; i++)
  {
    if (D_800D6B00[i] != D_800BE3F0[i])
    {
      D_800D6B18 = 0;
    }
    D_800D6B00[i] = D_800BE3F0[i];
  }
  func_80018A94(0x3039);
  func_80002B88();
  D_800BE4F0 = 1;
  D_800BE4F8 = 0;
  D_800D6F3C = 0;
  D_800D6B48 = D_800D6B44 = -1;
  D_800D6F54 = -1;
  func_800BB24C();
  func_800208A0(2);
  func_800A74B0();
  func_80022A38(func_800A2904);
  func_800046D0(0x3C);
  func_800B8700();
}
