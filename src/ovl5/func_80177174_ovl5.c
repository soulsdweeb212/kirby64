#include "common.h"
/* permute.py: 0 words differ (started at 3) */

extern s32 *D_8004A7C4;
extern s32 D_800DE190[];
extern f32 D_800E4710[];
extern s32 D_800EB4E0[];
void func_8000B6BC(s32);
void func_800AFA14(void);
extern f32 D_801974E0;
extern f32 D_801974E4;
extern f32 D_801974E8;
void func_80177174_ovl5(s32 arg0)
{
  f32 *temp_v1;
  f32 *temp_v1_2;
  s32 *temp_v0;
  D_800EB4E0[*D_8004A7C4] = 0;
  D_800DE190[*D_8004A7C4] = 1;
  D_800E4710[*D_8004A7C4] = D_801974E0;
  ;
  *(&D_800E4710[*D_8004A7C4]) += D_801974E4;
  func_8000B6BC(2);
  temp_v1_2 = &D_800E4710[*D_8004A7C4];
  *(&D_800E4710[*D_8004A7C4]) += D_801974E8;
  func_8000B6BC(2);
  temp_v0 = &D_800EB4E0[*D_8004A7C4];
  *temp_v0 += 1;
  func_800AFA14();
}

