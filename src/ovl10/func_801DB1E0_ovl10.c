#include "common.h"
/* permute.py: 0 words differ (started at 55) */

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern s32 D_800E0810[];
extern u8 *D_800E1B50[];
extern u8 D_800E7880[];
extern char D_801E0B00;
void func_8000A888(void *, u8, s32);
void func_800A447C(s32, s32, void *);
void func_800B113C(void *arg0, s32 arg1, f32 arg2);
void func_800FF0A8(void *arg0);
void func_801D0D44(void);
void func_801DB1E0_ovl10(void *arg0)
{
  u8 *new_var2;
  void **new_var;
  u8 *new_var3;
  new_var3 = (u8 *) D_800E1B50[*D_8004A7C4];
  new_var2 = new_var3 + 0x80;
  *((void (**)(void *, s32, f32)) (((u8 *) arg0) + 0x48)) = func_800B113C;
  D_800DEF90[*D_8004A7C4] = func_801D0D44;
  new_var = (void **) new_var2;
  func_800FF0A8(*new_var);
  D_800E0810[*D_8004A7C4] = 0x18;
  func_8000A888(arg0, *((u8 *) (((u8 *) arg0) + 0xD)), D_800E0810[*D_8004A7C4]);
  func_800A447C((s32) D_800E7880[(unsigned long) (*D_8004A7C4)], 4, &D_801E0B00);
}

