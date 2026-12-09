#include "common.h"

typedef struct 
{
  s32 f0;
  u8 pad[0x18];
  f32 f1C;
  f32 f20;
} Q;
typedef struct 
{
  Q *p0;
  s32 p4;
  s32 p8;
  Q *pC;
  s32 p10;
  Q *p14;
  s32 p18;
  Q *p1C;
  s32 p20;
  Q *p24;
} Ob;
typedef struct 
{
  u8 pad[0x8C];
  s32 f8C;
} Ent;
extern s32 *D_8004A7C4;
extern s32 D_800D70B0;
extern s32 D_801F0120;
extern s32 D_800E8920[];
extern Ob *D_800DFBD0[];
extern Ent *D_800E1B50[];
extern f32 D_800EA6E0[];
extern s32 D_801D9510;
extern s32 D_801D9558;
extern s32 D_801D95C4;
extern s32 D_801D9678;
extern s32 D_801D969C;
extern void D_801DFD48(void);
extern void D_801DFE44(void);
extern void D_801E0628(void);
extern void D_801E0724(void);
extern void D_801DFDCC(void);
extern void D_801DFEC8(void);
extern void D_801E06AC(void);
extern void D_801E07A8(void);
extern void D_801DB400(void);
extern void D_801DC314(s32, s32, s32);
extern void D_801DB698(s32);
extern void D_801DC6E4(void *, void *);
extern void D_801DC83C(void *, void *);
void func_801E141C_ovl15(s32 arg0)
{
  Ob *o;
  if (D_800EA6E0[*D_8004A7C4] != 0.0f)
  {
    if (D_800EA6E0[*D_8004A7C4] > 0.0f)
    {
      D_801DFD48();
      D_801DFE44();
      D_801E0628();
      D_801E0724();
    }
    else
    {
      D_801DFDCC();
      D_801DFEC8();
      D_801E06AC();
      D_801E07A8();
    }
 } D_800E8920[*D_8004A7C4] = 0; D_801DB400(); if (D_801F0120 <= 0) { D_800E1B50[*D_8004A7C4]->f8C = (s32) (&D_801D9558); } else { D_800E1B50[*D_8004A7C4]->f8C = (s32) (&D_801D9510); } if ((D_800D70B0 != 0) || (D_801F0120 <= 0)) {
    D_801DC314(0, 0, 0);
  }
  else
  {
    D_801DB698(0);
  }
  o = D_800DFBD0[*D_8004A7C4];
  if ((((o->p14->f20 > 10.0f) || (o->p1C->f1C > 10.0f)) || (o->p24->f20 < (-10.0f))) || (o->pC->f1C < (-10.0f)))
  {
    D_800E1B50[*D_8004A7C4]->f8C = (s32) (&D_801D95C4);
    D_801DC6E4(D_800DFBD0[*D_8004A7C4]->p0, D_800DFBD0[*D_8004A7C4]->p0);
    D_800E1B50[*D_8004A7C4]->f8C = (s32) (&D_801D9678);
    D_801DC83C(D_800DFBD0[*D_8004A7C4]->p14, D_800DFBD0[*D_8004A7C4]->p24);
    D_800E1B50[*D_8004A7C4]->f8C = (s32) (&D_801D969C);
    D_801DC83C(D_800DFBD0[*D_8004A7C4]->p1C, D_800DFBD0[*D_8004A7C4]->pC);
  }
}
