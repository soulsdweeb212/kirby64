#include "common.h"

typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V;
typedef struct 
{
  char p[8];
  void *u8;
  void *uC;
  void *u10;
} O;
extern s32 *D_8004A7C4;
extern s32 D_800D70C0;
extern O *D_800DFBD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern s32 D_800EA360[];
extern void func_800B2340(V *, void *, s32);
extern void func_800B26D8(V *, void *, s32);
void func_801D1648(s32 arg0)
{
  s32 pad;
  s32 s0 = D_800D70C0;
  O *o = D_800DFBD0[s0];
  void *a3 = o->u8;
  void *sp4C = o->uC;
  void *sp48 = o->u10;
  V b;
  V a;
  switch (D_800EA360[*D_8004A7C4])
  {
    case 1:
      func_800B2340(&a, a3, s0);
      func_800B26D8(&b, a3, s0);
      break;

    case 2:
      func_800B2340(&a, sp4C, s0);
      func_800B26D8(&b, sp4C, s0);
      break;

    case 3:
      func_800B2340(&a, sp48, s0);
      func_800B26D8(&b, sp48, s0);
      break;

  }

  D_800E25D0[*D_8004A7C4] = a.x;
  D_800E2790[*D_8004A7C4] = a.y;
  D_800E2950[*D_8004A7C4] = a.z;
  D_800E4010[*D_8004A7C4] = b.x;
  D_800E41D0[*D_8004A7C4] = b.y;
  D_800E4390[*D_8004A7C4] = b.z;
}
