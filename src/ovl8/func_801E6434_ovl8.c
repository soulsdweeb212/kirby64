#include "common.h"
/* permute.py: 0 words differ (started at 25) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern f32 D_800EA8A0[];
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800AFBB4(s32, s32 *);
void func_800B33F4(void);
extern s32 D_801CBB54;
void func_801E6434_ovl8(s32 arg0)
{
  s32 temp_v1;
  unsigned long temp_v0;
  D_800DDFD0[*D_8004A7C4] = 4;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBB54;
  func_800AFBB4(1, D_8004A7C4);
  func_800AECC0(D_800D6B10);
  func_800AED20(D_800D6B10);
  func_800B33F4();
  D_800E8920[*D_8004A7C4] = 1;
  D_800EA8A0[*D_8004A7C4] = 0.0f;
 func_800AA018(0x101F1); temp_v1 = *D_8004A7C4; temp_v0 = D_800E7880[temp_v1]; switch (temp_v0) {
    case 0:

    case 1:
      D_800E64D0[temp_v1] = D_800E6A10[temp_v1] * 6.0f;
      break;

    case 2:

    case 3:
      D_800E64D0[temp_v1] = D_800E6A10[temp_v1] * 8.0f;
      break;

  }

  func_800AFA14();
}
