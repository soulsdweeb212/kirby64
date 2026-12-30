#include "common.h"

#define ABS(x) ((x) < 0 ? -(x) : (x))
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern u8 *D_800E1B50[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E6850[];
extern u32 D_800E8920[];
extern s32 D_800E8AE0[];
void func_800AFA14(void);
void func_800B6B8C(s32 arg0);
extern s32 D_801CBAC4;
extern f32 D_8021CFD0;
void func_801E3FE4_ovl8(s32 arg0)
{
  f32 new_var;
  D_800DEF90[*D_8004A7C4] = func_800B6B8C;
  D_800DDFD0[*D_8004A7C4] = 1;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBAC4;
  D_800E8920[*D_8004A7C4] = 1U;
  D_800E3050[*D_8004A7C4] = (D_800E3210[*D_8004A7C4] = (D_800E33D0[*D_8004A7C4] = (D_800E3590[*D_8004A7C4] = (D_800E3750[*D_8004A7C4] = (D_800E3910[*D_8004A7C4] = 0.0f)))));
  D_800E3AD0[*D_8004A7C4] = (D_800E3C90[*D_8004A7C4] = (new_var = (D_800E3E50[*D_8004A7C4] = D_8021CFD0)));
  D_800E6850[*D_8004A7C4] = ABS((D_800E8AE0[*D_8004A7C4] & 1) ? (3.0f) : (6.0f));
  D_800E3C90[*D_8004A7C4] = ABS((D_800E8AE0[*D_8004A7C4] & 1) ? (5.0f) : (10.0f));
  func_800AFA14();
}

