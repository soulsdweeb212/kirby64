#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern void *D_800DF150[];
extern s32 D_800D6B24;
extern f32 D_800D6B14;
extern s32 D_8015C680;
extern void func_800AF8C0(s32, s32, s32);
extern void func_800A57A0(s32, s32, s32);
extern void func_800A5A14(s32, s32, s32);
extern void func_800A5B14(s32, s32, s32, s32, s32);
extern void func_800A6F68(s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern volatile int func_800A9864(s32, s32, s32);
extern void func_800AA018(s32);
extern s32 func_800AEC70(s32, s32, s32);
extern void func_800AFA14(void);
extern void func_800B1900(u16);
extern void func_8000A180(s32, void *, s32, s32);
extern void func_8000B6BC(s32);
extern void func_80151274(void);
extern void func_80151100(void);
extern void func_80151990(void);
extern void func_80151A0C(void);
void func_80151338(s32 arg0)
{
  D_800E25D0[*D_8004A7C4] = 0.0f;
  D_800E2790[*D_8004A7C4] = 0.0f;
  switch (D_800E98E0[*D_8004A7C4])
  {
    case 0:
      func_800AF8C0(0x17, 0xE, 4);
      func_800A57A0(0, 0, 0);
      func_800A5A14(0xFF, -8, 0);
      func_8000A180(0, func_80151990, 0x1A, 0x80000000);
      func_8000B6BC(0x78);
      if (D_800D6B24 != 0)
    {
      break;
    }
      func_800A57A0(0xFF, 0xFF, 0xFF);
      func_800A5A14(0, 8, 0);
      while (D_800D6B24 != 0)
    {
      func_8000B6BC(1);
    }

      D_800E98E0[func_800AEC70(0, 0x3C, 0x70)] = 1;
      func_800B1900(*D_8004A7C4);

    case 1:
      D_800E9C60[*D_8004A7C4] = 0;
      func_800AF8C0(0x18, 0xE, 4);
      func_800A57A0(0xFF, 0xFF, 0xFF);
      func_800A5A14(0xFF, -8, 0);
      D_800DF150[*D_8004A7C4] = func_80151100;
      func_8000B6BC(0x78);
      func_800A57A0(0, 0, 0);
      func_800A5A14(0, 8, 2);
      break;

    case 2:
      D_800E25D0[*D_8004A7C4] = 10.0f;
      D_800E2790[*D_8004A7C4] = 10.0f;
      func_800AF8C0(0x19, 0x12, 4);
      func_800A6F68(0x10, 0.0f, 0.0f, 600.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
      func_800A57A0(0, 0, 0);
      func_800A5A14(0xFF, -8, 0);
      while (D_800D6B24 != 0)
    {
      func_8000B6BC(1);
    }

      func_8000B6BC(0x1E);
      D_8015C680 = 600.0f * D_800D6B14;
      func_8000A180(0, func_80151A0C, 0x1A, 0x80000000);
      break;

    case 5:
      func_800A9864(0x20060, 0x1869F, 0x10);
      D_800E25D0[*D_8004A7C4] = -150.0f;
      D_800E2790[*D_8004A7C4] = -90.0f;
      func_80151274();
      func_800AA018(0x202DB);
      func_800AA018(0x202DC);
      break;

    case 7:
      func_800A9864(0x2006F, 0x1869F, 0x10);
      D_800E25D0[*D_8004A7C4] = -75.0f;
      D_800E2790[*D_8004A7C4] = -90.0f;
      func_80151274();
      func_800AA018(0x203D7);
      func_800AA018(0x203D8);
      break;

    case 3:
      break;

    case 4:
      func_800A9864(0x20007, 0x1869F, 0x10);
      D_800E25D0[*D_8004A7C4] = 0.0f;
      D_800E2790[*D_8004A7C4] = -90.0f;
      func_80151274();
      func_800AA018(0x2009B);
      func_800AA018(0x2009C);
      break;

    case 6:
      func_800A9864(0x2006B, 0x1869F, 0x10);
      D_800E25D0[*D_8004A7C4] = 75.0f;
      D_800E2790[*D_8004A7C4] = -90.0f;
      func_80151274();
      func_800AA018(0x203B2);
      func_800AA018(0x203B3);
      break;

    case 8:
      func_800A9864(0x300C4, 0x1869F, 0x10);
      D_800E25D0[*D_8004A7C4] = 150.0f;
      D_800E2790[*D_8004A7C4] = -60.0f;
      func_80151274();
      func_800AA018(0x301D9);
      break;

    case 9:
      D_800E25D0[*D_8004A7C4] = 32.0f;
      D_800E2790[*D_8004A7C4] = 88.0f;
      func_800AF8C0(0x1A, 0xE, 6);
      func_800A5B14(arg0, 0xFF, 0xD8, 0, 0xFF);
      func_800A57A0(0, 0, 0);
      func_800A5A14(0xFF, -8, 0);
      break;

    case 10:
      D_800E25D0[*D_8004A7C4] = 48.0f;
      D_800E2790[*D_8004A7C4] = 101.0f;
      func_800AF8C0(0x1B, 0xE, 6);
      func_800A5B14(arg0, 0xF7, 0xD6, 0, 0xFF);
      func_800A57A0(0, 0, 0);
      func_800A5A14(0xFF, -8, 0);
      break;

  }

  func_800AFA14();
}

