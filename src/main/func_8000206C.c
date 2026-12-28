#include "common.h"
typedef struct O
{
  s32 w0;
  u8 p4[4];
  s32 st;
  u8 pC[0xC];
  s32 k18;
  u8 p1C[4];
  s32 f20;
  u8 p24[4];
  u8 p28[0x4C];
  s32 f74;
  s32 f78;
  s32 f7C;
} O;
extern O *D_80048B8C;
extern O *D_80048B90;
extern s32 D_80048C70;
extern u32 D_80048C78;
extern u64 D_80048C80;
extern s32 D_80048C88;
extern char D_8003FEA0[];
void func_80000D34(O *);
void func_80000E14(O *);
void func_80001E20(void);
void func_80001FAC(void);
void func_8002309C(char *, ...);
void func_8002D2F0(s32, s32, s32);
void func_8002D9BC(void *);
void func_8002DB4C(void *);
s32 func_800314D0(void);
void func_80033B90(void *, s32);
unsigned int func_80034470(void *);
void func_8000206C(void)
{
  if ((D_80048B90 != 0) && (D_80048B90->st == 2))
  {
    func_8002D2F0(D_80048B90->f20, 0, 0);
    D_80048B90 = 0;
    func_80001E20();
    D_80048C78 = ((u32) (func_800314D0() - D_80048C70)) / 2971;
    return;
  }
  if ((D_80048B8C != 0) && (D_80048B8C->st == 4))
  {
    if (func_80034470(((char *) D_80048B8C) + 0x28) == 1)
    {
      D_80048B8C->st = 5;
      func_80000D34(D_80048B8C);
      D_80048B8C = 0;
    }
    else
    {
      D_80048B8C->st = 6;
    }
    func_8002D9BC(((char *) D_80048B90) + 0x28);
    func_8002DB4C(((char *) D_80048B90) + 0x28);
    D_80048B90->st = 2;
  }
  if (((D_80048B8C != 0) && (D_80048B8C->k18 == 1)) && (D_80048B8C->st != 5))
  {
    if ((D_80048B8C->w0 == 1) && (D_80048B8C->f74 == 1))
    {
      func_80033B90(&D_80048C80, 8);
      D_80048B8C->f78 = (u32) D_80048C80;
      D_80048C88 += (u32) D_80048C80;
      D_80048C88 = (((u32) (D_80048C88 + 0xF)) >> 4) * 0x10;
      if (D_80048C80 > ((u64) ((s64) D_80048C88)))
      {
        func_8002309C(D_8003FEA0, D_80048C88);
        while (1)
        {
        }

      }
      D_80048B8C->st = 1;
      func_80000E14(D_80048B8C);
      func_80001FAC();
    }
    D_80048B8C = 0;
    func_80001E20();
    return;
  }
  if (((D_80048B8C != 0) && (D_80048B8C->k18 == 2)) && (D_80048B8C->w0 == 1))
  {
    D_80048B8C->st = 6;
    if (!(D_80048B8C->f7C & 2))
    {
      D_80048B8C->f7C |= 1;
    }
  }
}
