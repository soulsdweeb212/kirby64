#include "common.h"

typedef struct 
{
  u8 pad[0x20];
  f32 f20;
} F20;
typedef struct 
{
  s32 f0;
  s32 p4[4];
  F20 *f14;
  u8 pad18[0xC];
  F20 *f24;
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
extern char D_801D9678[];
extern void D_801DFD48(void);
extern void D_801DFE44(void);
extern void D_801DFDCC(void);
extern void D_801DFEC8(void);
extern void D_801DB400(void);
extern void D_801DC314(s32, s32, s32);
extern void D_801DB698(s32);
extern void D_801DC6E4(s32, s32);
extern void D_801DC83C(void *, void *);
void func_801E03EC_ovl15(s32 arg0)
{
  if (D_800EA6E0[*D_8004A7C4] != 0.0f)
  {
    if (D_800EA6E0[*D_8004A7C4] > 0.0f)
    {
      D_801DFD48();
      D_801DFE44();
    }
    else
    {
      D_801DFDCC();
      D_801DFEC8();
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
  if ((D_800DFBD0[*D_8004A7C4]->f14->f20 > 10.0f) || (D_800DFBD0[*D_8004A7C4]->f24->f20 < (-10.0f)))
  {
    D_800E1B50[*D_8004A7C4]->f8C = D_801D95C4;
    D_801DC6E4(D_800DFBD0[*D_8004A7C4]->f0, D_800DFBD0[*D_8004A7C4]->f0);
    D_800E1B50[*D_8004A7C4]->f8C = D_801D9678;
    D_801DC83C(D_800DFBD0[*D_8004A7C4]->f14, D_800DFBD0[*D_8004A7C4]->f24);
  }
}
