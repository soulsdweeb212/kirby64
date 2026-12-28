#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern f32 D_800E9020[];
extern s32 D_800E9AA0[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B3520(void);
void func_800B6A2C(s32 arg0);
extern s32 D_801C7F84;
extern s32 D_801CB668;
extern f32 D_8021CE60;
extern f32 D_8021CE64;
extern f32 D_8021CE68;

void func_801D0FF4_ovl8(void *arg0, s32 arg1)
{
  f32 temp_fs0;
  f32 temp_fs1;
  s32 var_s0;
  f32 var_fv0;
  void *temp_v0;
  D_800DEF90[*D_8004A7C4] = func_800B6A2C;
  D_800DDFD0[*D_8004A7C4] = 0;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C7F84;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB668;
  func_800B3520();
  func_800AECC0(D_800D6B10);
  func_800AED20(D_800D6B10);
  D_800E8920[*D_8004A7C4] = 1;
  *((f32 *) (((u8 *) (*((void **) (((u8 *) (*((void **) (((u8 *) arg0) + 0x3C)))) + 0x10)))) + 0x38)) = 0.0f;
  temp_v0 = *((void **) (((u8 *) (*((void **) (((u8 *) arg0) + 0x3C)))) + 0x10));
  temp_fs0 = *((f32 *) (((u8 *) temp_v0) + 0x38));
  *((f32 *) (((u8 *) temp_v0) + 0x34)) = *((f32 *) (((u8 *) temp_v0) + 0x38));
  *((f32 *) (((u8 *) (*((void **) (((u8 *) (*((void **) (((u8 *) arg0) + 0x3C)))) + 0x10)))) + 0x30)) = temp_fs0;
  func_800A9EA4(0x1000F);
  if (arg1 != 0)
  {
    D_800E9020[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_8021CE60;
  }
  else
  {
    D_800E9020[*D_8004A7C4] = 0.f;
  }
  D_800E9AA0[*D_8004A7C4] = arg1;
  temp_fs1 = D_8021CE64;
  temp_fs0 = D_8021CE68;
  for (var_s0 = 0; var_s0 < 6; var_s0++)
  {
    if (arg1 != 0)
    {
      var_fv0 = temp_fs0;
    }
    else
    {
      var_fv0 = temp_fs1;
    }
    D_800E9020[*D_8004A7C4] += D_800E6A10[*D_8004A7C4] * var_fv0;
    func_8000B6BC(1);
  }
  D_800E9020[*D_8004A7C4] = 0.0f;
}
