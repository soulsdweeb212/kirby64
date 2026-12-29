#include "common.h"

#define F(type, off) (*(type *)(D_8012E7C0 + (off)))
#define ABSF(x) (((x) < 0.0f) ? -(x) : (x))
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern u8 D_8012E7C0[];
extern s32 D_80190358;
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AA78C(s32, s32, f32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800BB468(s32, s32);
void func_8011CF58(void);
void func_8011DC04(s32);
void func_8011DC5C(void);
s32 func_801210B4(void);
void func_80122F08(s32);
f32 func_80123144(f32);
s32 func_801693C4_ovl5(s32);
void func_80185A9C_ovl5(s32 arg0)
{
  s32 v;
  if ((*((s32 *) (D_8012E7C0 + 0xA0))) == 0)
  {
    *((s32 *) (D_8012E7C0 + 0x30)) = 0;
    *((u8 *) (D_8012E7C0 + 0x7)) = 0;
    *((u16 *) (D_8012E7C0 + 0xD0)) = (*((u16 *) (D_8012E7C0 + 0xD2)) = 0);
    func_800AECC0((!(D_800E8AE0[*D_8004A7C4] & 6)) ? (2.0f) : (1.25f));
    func_800AED20((0, (!(D_800E8AE0[*D_8004A7C4] & 6)) ? (2.0f) : (1.25f)));
    *((s32 *) (D_8012E7C0 + 0xA0)) = *((s32 *) (D_8012E7C0 + 0x90));
    D_800DDFD0[*D_8004A7C4] = 0x3B;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9720[*D_8004A7C4] = 20;
    *((s32 **) (D_8012E7C0 + 0x15C)) = &D_80190358;
    func_80122F08(0x2001F);
    *((s32 *) (D_8012E7C0 + 0x154)) = 1;
    func_801693C4_ovl5(0x10);
    func_8011DC04(0x15);
    if (D_800E8920[*D_8004A7C4] != 0)
    {
      *((s32 *) (D_8012E7C0 + 0x44)) = (*((s32 *) (D_8012E7C0 + 0x3C)) = 0);
    }
    else
    {
      *((s32 *) (D_8012E7C0 + 0x44)) = (*((s32 *) (D_8012E7C0 + 0x3C)) = 3);
    }
  }
  switch (*((s32 *) (D_8012E7C0 + 0x44)))
  {
    case 0:
      func_800AA78C(0x20204, 0x2001F, 3.0f);
      func_800AA018(0x20204);
      func_800AFA14();

    case 1:
      if (func_801210B4() == 1)
    {
      D_800E6690[*D_8004A7C4] = 0.25f;
      D_800E6850[*D_8004A7C4] = ABSF((!(D_800E8AE0[*D_8004A7C4] & 6)) ? (2.f) : (1.0f));
    }
    else
    {
      D_800E6690[*D_8004A7C4] = -0.25f;
      D_800E6850[*D_8004A7C4] = ABSF((!(D_800E8AE0[*D_8004A7C4] & 6)) ? (2.f) : (1.0f));
    }
      func_800AA78C(0x20208, 0x2001F, 3.0f);
      func_800AA018(0x20208);
      func_800AFA14();
      if (!D_8004A7C4)
    {
    }

    case 2:
      D_800E8920[*D_8004A7C4] = 0;
      v = ((D_800E8AE0[*D_8004A7C4] & 6) == 6) ? (1) : (0);
      if (v != 0)
    {
      func_800A7678(0x10B);
      *((f32 *) (D_8012E7C0 + 0xCC)) = 4.0f;
      D_800E3210[*D_8004A7C4] = 8.5f;
      D_800E3750[*D_8004A7C4] = -0.4f;
      D_800E3C90[*D_8004A7C4] = 8.5f;
    }
    else
    {
      func_800A7678(0xF7);
      *((f32 *) (D_8012E7C0 + 0xCC)) = 8.0f;
      D_800E3210[*D_8004A7C4] = func_80123144(17.0f);
      D_800E3750[*D_8004A7C4] = -0.980665f;
      D_800E3C90[*D_8004A7C4] = 16.0f;
    }
      func_800AA018(0x20205);
      while ((*((f32 *) (D_8012E7C0 + 0xCC))) < D_800E3210[*D_8004A7C4])
    {
      func_8000B6BC(1);
    }

      (*((u16 *) (D_8012E7C0 + 0xD2)))++;
      func_800AA154(0x20206);
      *((s32 *) (D_8012E7C0 + 0x44)) = (*((s32 *) (D_8012E7C0 + 0x3C)) = 3);
      *((u16 *) (D_8012E7C0 + 0xD0)) = (*((u16 *) (D_8012E7C0 + 0xD2)) = 0);

    case 3:
      D_800E8920[*D_8004A7C4] = 0;
      if (D_800E8AE0[*D_8004A7C4] & 6)
    {
      D_800E3750[*D_8004A7C4] = -0.4f;
      D_800E3C90[*D_8004A7C4] = 1.0;
    }
    else
    {
      D_800E3750[*D_8004A7C4] = -0.980665f;
      D_800E3C90[*D_8004A7C4] = 16.0f;
    }
      func_800AA78C(0x20203, 0x2001F, 3.0f);
      func_800AA018(0x20203);
      func_800AFA14();

    case 4:
      func_800AA018(0x20207);
      func_800AFA14();

    case 5:
      func_800BB468(6, 0x10);

  }

  D_800E3750[*D_8004A7C4] = 0.0f;
  D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
  D_800E3C90[*D_8004A7C4] = 65535.0f;
  D_800E6690[*D_8004A7C4] = 0.0f;
  D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
  D_800E6850[*D_8004A7C4] = 65535.0f;
  func_8011DC5C();
  func_800A7678(0x16);
  func_8011CF58();
  func_800AA154(0x20202);
  *((s32 *) (D_8012E7C0 + 0xA0)) = 0;
  (*((s32 *) (D_8012E7C0 + 0x30)))++;
  func_800AFA14();
}

