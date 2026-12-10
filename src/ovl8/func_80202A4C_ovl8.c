#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern f32 D_800E4C50[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
void func_800A447C(s32, s32, void *);
void func_800B79F4(void);
extern s32 D_8021C7E0;
extern f32 D_8021DA4C;
void func_80202A4C_ovl8(s32 arg0)
{
  s32 temp_v1;
  D_800DEF90[*D_8004A7C4] = func_800B79F4;
  ;
  D_800E4C50[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_8021DA4C;
  func_800A447C((s32) D_800E7880[*D_8004A7C4], 2, &D_8021C7E0);
}

