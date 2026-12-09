#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6E5C;
extern struct 
{
  s32 p0;
  s32 f4;
  s32 p8;
  s32 fC;
} D_800D7098;
extern s32 D_800D709C;
extern s32 D_800D70B0;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E25D0[];
extern s32 D_800E2790[];
extern s32 D_800E2950[];
extern s32 D_800E9AA0[];
extern s32 D_800EBBE0[];
extern s32 D_800EBDA0[];
extern f32 D_800E7B20[];
extern s32 D_801F0120[];
extern s32 D_801F0140[];
extern s32 D_801EF5E0[];
extern u8 D_801DB338[];
s32 func_801DBBCC_ovl15(s32, s32, s32);
s32 func_8019E0A4(s32, s32);
void func_800A7678(s32);
void func_800BB468(s32, s32);
void func_800BC11C(f32);
void func_800FD754(s32, s32, s32, s32);
void func_800B1EC8(s32, u8 *);
s32 func_801DB698_ovl15(s32 arg0)
{
  s32 r;
  s32 i;
  s32 j;
  s32 *p;
  r = func_801DBBCC_ovl15(arg0, 0, 0);
  if (r != 1)
  {
    if (r == 2)
    {
      j = 0;
      ;
      *(&D_801F0120[D_800D7098.f4]) -= 1;
      if ((*(&D_801F0120[D_800D7098.f4])) <= 0)
      {
        *(&D_801F0120[D_800D7098.f4]) = 0;
        D_800D7098.fC -= 1;
        if (D_800D7098.fC <= 0)
        {
          D_800D7098.fC = 0;
        }
        for (i = 0; i != 7; i++)
        {
          if (1)
          {
          }
          if (D_801F0120[i] > 0)
          {
            D_801F0140[j] = i;
            j++;
          }
        }

        func_800A7678(0x2A);
        func_800BB468(2, 0);
        if (!D_800D7098.fC)
        {
        }
        func_800FD754(1, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
        D_800EBDA0[*D_8004A7C4] = func_8019E0A4(5, 3);
        if (D_800D6E5C != 0.0f)
        {
          func_800BC11C(D_800E7B20[*D_8004A7C4]);
        }
        D_800DDC50[*D_8004A7C4] = D_801EF5E0[D_800D709C];
        func_800B1EC8(D_800DE510[*D_8004A7C4], D_801DB338);
      }
      else
      {
        D_800EBDA0[*D_8004A7C4] = func_8019E0A4(5, 3);
        if ((D_800EBDA0[*D_8004A7C4] != (-1)) && (D_800D6E5C != 0.0f))
        {
          func_800BC11C(D_800E7B20[*D_8004A7C4]);
        }
      }
      p = &D_800E9AA0[D_800EBBE0[*D_8004A7C4]];
      if ((*p) < 0x14)
      {
        *p += 1;
      }
    }
  }
  else
  {
    D_800D70B0 = 1;
    p = &D_800E9AA0[D_800EBBE0[*D_8004A7C4]];
    if ((*p) < 0x14)
    {
      *p = 0x14;
    }
    func_800A7678(0x2A);
    func_800BB468(2, 0);
    func_800FD754(1, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
    if (D_800D6E5C != 0.0f)
    {
      func_800BC11C(D_800E7B20[*D_8004A7C4]);
    }
    D_800DDC50[*D_8004A7C4] = D_801EF5E0[D_800D709C];
    func_800B1EC8(D_800DE510[*D_8004A7C4], D_801DB338);
  }
  return r;
}
