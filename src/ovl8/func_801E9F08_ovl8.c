#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern s32 *D_800DFBD0[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E8E60[];
extern f32 D_800EA6E0[];
extern f32 D_800EAC20[];
extern f32 D_8021C05C[];
void func_800B7514(void);
void func_801E9F08_ovl8(s32 arg0)
{
  f32 temp_fv0;
  s32 temp_a0;
  s32 temp_v1;
  D_800DEF90[*D_8004A7C4] = func_800B7514;
  D_800E8E60[*D_8004A7C4] = 1;
  D_800E6A10[*D_8004A7C4] = 1.0f;
  D_800E8920[*D_8004A7C4] = 0;
  temp_v1 = *D_8004A7C4;
  temp_fv0 = D_8021C05C[D_800E7880[temp_v1]];
  D_800EA6E0[temp_v1] = temp_fv0;
  *((f32 *) (((u8 *) (*((void **) (((u8 *) D_800DFBD0[*D_8004A7C4]) + 8)))) + 0x30)) = temp_fv0;
  *((f32 *) (((u8 *) (*((void **) (((u8 *) D_800DFBD0[*D_8004A7C4]) + 8)))) + 0x38)) = 0.0f;
  temp_a0 = *D_8004A7C4 * 4;
  temp_fv0 = *((f32 *) (((u8 *) (*((void **) (((u8 *) *(s32**)((u8*)D_800DFBD0 + temp_a0)) + 8)))) + 0x38));
  *(f32*)((u8*)D_800EAC20 + temp_a0) = temp_fv0;
  *((f32 *) (((u8 *) (*((void **) (((u8 *) D_800DFBD0[*D_8004A7C4]) + 8)))) + 0x34)) = temp_fv0;
  D_800DDC50[*D_8004A7C4] = 0;
}
