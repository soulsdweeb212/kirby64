#include "common.h"
/* permute.py: 0 words differ (started at 47) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern u8 D_800D7058[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern void *D_800E0650[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E7B20[];
extern s32 D_800E7CE0[];
extern s32 D_800E7EA0[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B74D8(void);
extern s32 func_801BF390;
void func_801BF220(s32 arg0)
{
  float new_var;
  s32 temp_v1;
  s32 temp_v1_2;
  D_800E0650[*D_8004A7C4] = D_800D7058;
  do
  {
    D_800DEF90[*D_8004A7C4] = func_800B74D8;
    D_800DF150[*D_8004A7C4] = &func_801BF390;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E7B20[*D_8004A7C4] = 0.0f;
    D_800E7EA0[*D_8004A7C4] = 0;
    temp_v1 = *D_8004A7C4;
 new_var = 1.0f; D_800E7CE0[temp_v1] = D_800E7EA0[*D_8004A7C4];
    D_800E8920[*D_8004A7C4] = 0;
    {
    }
    do
    {
    }
    while (0);
    ;
    D_800E8AE0[*D_8004A7C4] = D_800E8920[*D_8004A7C4];
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E4550[*D_8004A7C4] = 1.0f;
    D_800E4710[*D_8004A7C4] = new_var;
    D_800E48D0[*D_8004A7C4] = 1.0f;
    func_800AFA14();
  }
  while (0);
}
