#include "common.h"

typedef struct 
{
  u8 pad[0x1C];
  f32 f1C;
} F1C;
typedef struct 
{
  s32 f0;
  s32 p4[2];
  F1C *fC;
  u8 pad10[0xC];
  F1C *f1C;
} Ob;
typedef struct 
{
  u8 pad[0x8C];
  void *f8C;
} E;
extern s32 *D_8004A7C4;
extern s32 D_800D70B0;
extern s32 D_800E8920[];
extern s32 D_801F0120;
extern Ob *D_800DFBD0[];
extern E *D_800E1B50[];
extern f32 D_800EA6E0[];
extern char D_801D9510[];
extern char D_801D9558[];
extern char D_801D95C4[];
extern char D_801D969C[];
extern void D_801E0628(void);
extern void D_801E0724(void);
extern void D_801E06AC(void);
extern void D_801E07A8(void);
extern void D_801DB400(void);
extern void D_801DC314(s32, s32, s32);
extern void D_801DB698(s32);
extern void D_801DC6E4(s32, s32);
extern void D_801DC83C(void *, void *);
void func_801E0CC8_ovl15(s32 arg0)
{
  if (D_800EA6E0[*D_8004A7C4] != 0.0f)
  {
    if (D_800EA6E0[*D_8004A7C4] > 0.0f)
    {
      D_801E0628();
      D_801E0724();
    }
    else
    {
      D_801E06AC();
      D_801E07A8();
    }
  }
 do { D_800E8920[*D_8004A7C4] = 0; D_801DB400(); if (D_801F0120 <= 0) { D_800E1B50[*D_8004A7C4]->f8C = D_801D9558; } else { D_800E1B50[*D_8004A7C4]->f8C = D_801D9510; } } while (0);
  if ((D_800D70B0 != 0) || (D_801F0120 <= 0))
  {
    D_801DC314(0, 0, 0);
  }
  else
  {
    D_801DB698(0);
  }
  if ((D_800DFBD0[*D_8004A7C4]->f1C->f1C > 10.0f) || (D_800DFBD0[*D_8004A7C4]->fC->f1C < (-10.0f)))
  {
    D_800E1B50[*D_8004A7C4]->f8C = D_801D95C4;
    D_801DC6E4(D_800DFBD0[*D_8004A7C4]->f0, D_800DFBD0[*D_8004A7C4]->f0);
    D_800E1B50[*D_8004A7C4]->f8C = D_801D969C;
    D_801DC83C(D_800DFBD0[*D_8004A7C4]->f1C, D_800DFBD0[*D_8004A7C4]->fC);
  }
}
