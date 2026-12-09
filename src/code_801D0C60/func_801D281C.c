#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DEF90[];
extern s32 D_800E0D50[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern s32 D_800E9C60[];
extern void func_801D1E58();
extern void func_8000B6BC(s32);
extern void func_800A9864(s32, s32, s32);
extern void func_800A9EA4(void *);
extern void func_800AA018(s32);
extern void func_800B1900(u16);

s32 func_801D281C_filler(s32 a, s32 b, s32 c, s32 d) {
  return ((((((a + b) ^ c) | d) - a) & b) + c);
}

void func_801D281C(s32 arg0)
{
  s32 idx;
  func_800A9864(0x100E4, 0x1869F, 0x10);
  D_800DEF90[*D_8004A7C4] = func_801D1E58;
  D_800DDA90[*D_8004A7C4] = 0x25;
  func_800AA018(0x10638);
  while (1)
  {
    switch (D_800E9C60[D_800E0D50[*D_8004A7C4]])
    {
      case 0x10633:
      case 0x10634:
      case 0x10635:
      case 0x10636:
      case 0x10639:
      case 0x1063A:
      case 0x1063B:
        func_800A9EA4((void *)D_800E9C60[D_800E0D50[*D_8004A7C4]]);
        break;

      case 0x10637:
      case 0x10638:
      default:
        func_800B1900(*D_8004A7C4);
        break;
    }

    do {
    if (D_800E7730[D_800E0D50[*D_8004A7C4]] != 4 || D_800E77A0[D_800E0D50[*D_8004A7C4]] != 0x2B)
    {
      func_800B1900(*D_8004A7C4);
    }
    } while (0);
    func_8000B6BC(1);
  }
}
