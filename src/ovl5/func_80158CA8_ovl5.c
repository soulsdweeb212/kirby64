#include "common.h"
/* permute.py: 0 words differ (started at 27) */

extern s32 *D_8004A7C4;
extern u16 D_800D6FB2;
extern s32 D_800DE510[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern u8 D_8012E7C0[];
s32 func_800B1EC8(s32, s32 *, u8 *, f32 *);
extern f32 D_80196F70;
extern f32 D_80196F74;
extern s32 func_8022785C;
void func_80158CA8_ovl5(s32 arg0)
{
  long temp_v1;
  s32 temp_v1_2;
  D_800E3750[*D_8004A7C4] = 0.0f;
  temp_v1 = *D_8004A7C4;
  temp_v1_2 = *D_8004A7C4;
  D_800E3210[temp_v1] = D_800E3750[temp_v1];
  D_800E3C90[*D_8004A7C4] = D_80196F70;
  *((s8 *) (((u8 *) D_8012E7C0) + ((long long) 0xC))) = 0;
  do
  {
  }
  while (0);
  *((s32 *) (((u8 *) D_8012E7C0) + 0)) = -1;
  D_800D6FB2 = 1;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x44)) = -1;
  D_800E5F90[*D_8004A7C4] = 0;
  D_800E6D90[*D_8004A7C4] = D_80196F74;
  temp_v1_2 = *D_8004A7C4;
  D_800E6BD0[temp_v1_2] = D_800E6D90[*D_8004A7C4];
  func_800B1EC8(D_800DE510[*D_8004A7C4], &func_8022785C, D_8012E7C0, D_800E3750);
}

