#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8E60[];
extern s32 D_800E98E0[];
extern s32 D_800EA360[];
extern s32 D_800EA520[];
extern s32 D_800EBBE0[];
extern s32 D_800EBDA0[];
void func_8000B6BC(s32);
void func_800AFBB4(s32, s32 *);
void func_800B1434(void);
void func_800B19F4(s32, s32);
void func_800B1F68(s32, void (*)(void));
void func_800B4924(void);
void func_8019BB58(void);
void func_8019D8A0(u16);
s32 func_8019DD78(s32, s32);
void func_801A3E80(s32);
s32 func_801E5660_ovl8(s32);
void func_801E3578_ovl8(s32 arg0)
{
  u8 *obj;
  s32 r;
  s32 i;
  obj = D_800E1B50[*D_8004A7C4];
  func_800B19F4(0x7D, (*D_8004A7C4) & 0xFFFFFFFFu);
  func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
  func_800AFBB4(0, D_8004A7C4);
  D_800DEF90[*D_8004A7C4] = func_800B4924;
  D_800E8E60[*D_8004A7C4] = 1;
  D_800DF150[*D_8004A7C4] = NULL;
  func_8019BB58();
  i = *D_8004A7C4;
  if (D_800E7880[i] & 1)
  {
    D_800E6A10[i] = -1.0f;
  }
  else
  {
    D_800E6A10[i] = 1.0f;
  }
  D_800EBBE0[*D_8004A7C4] = func_8019DD78(0x44, (1.0f == D_800E6A10[*D_8004A7C4]) ? (2) : (3));
  if (D_800EBBE0[*D_8004A7C4] == (-1))
  {
    obj[0x40] = 1;
    func_801A3E80(arg0);
  }
  D_800E98E0[*D_8004A7C4] = 0;
  D_800EA520[*D_8004A7C4] = 0;
  D_800EA360[*D_8004A7C4] = D_800EA520[*D_8004A7C4];
  do
  {
    func_8000B6BC(1);
    r = func_801E5660_ovl8(D_800EBDA0[*D_8004A7C4]);
    D_800EA360[*D_8004A7C4] = r;
    if (r == 0)
    {
      if (D_800E0D50[D_800EBDA0[*D_8004A7C4]] == D_800EBBE0[*D_8004A7C4])
      {
        D_800E98E0[*D_8004A7C4] = D_800E98E0[D_800EBDA0[*D_8004A7C4]];
      }
    }
    else
    {
      D_800E98E0[*D_8004A7C4] = 1;
    }
    r = func_801E5660_ovl8(D_800EBBE0[*D_8004A7C4]);
    D_800EA520[*D_8004A7C4] = r;
    if (r == 0)
    {
      if (D_800EBDA0[D_800EBBE0[*D_8004A7C4]] == D_800EBDA0[*D_8004A7C4])
      {
        D_800E98E0[D_800EBBE0[*D_8004A7C4]] = D_800E98E0[*D_8004A7C4];
      }
    }
    if ((D_800EA360[*D_8004A7C4] != 0) && (D_800EA520[*D_8004A7C4] != 0))
    {
      break;
    }
  }
  while (1);
  func_8019D8A0(*D_8004A7C4);
}

