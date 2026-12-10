#include "common.h"
/* permute.py: 0 words differ (started at 37) */

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern u8 *D_800E1B50[];
extern u8 D_800E7880[];
void func_800A447C(s32, s32, void *);
void func_800B113C(void *arg0, s32 arg1, f32 arg2);
void func_800FF0A8(void *arg0);
void func_801D152C(void);
extern s32 D_801E2AC0;
void func_801DB200_ovl11(void *arg0)
{
  u8 *new_var;
  new_var = D_800E1B50[*D_8004A7C4];
  *((void (**)(void *, s32, f32)) (((u8 *) arg0) + 0x48)) = func_800B113C;
  D_800DEF90[*D_8004A7C4] = func_801D152C;
  func_800FF0A8(*((void **) (((u8 *) new_var) + 0x80)));
  func_800A447C((s32) D_800E7880[*D_8004A7C4], 5, &D_801E2AC0);
}

