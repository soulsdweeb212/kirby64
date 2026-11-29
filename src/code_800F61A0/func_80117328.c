#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E98E0[];
extern f32 D_80128D30;
s32 func_8011E244(void);
void func_80117210(void);
typedef struct 
{
  s32 unk0;
  u8 pad[0x48];
  u8 *unk4C;
} S_80117328;
void func_80117328(S_80117328 *arg0)
{
  u8 *p = arg0->unk4C;
  s32 i = arg0->unk0;
  D_800E3210[i] = 0.0f;
  if ((*p) != func_8011E244())
  {
    if ((--D_800E98E0[i]) == 0)
    {
      D_800E3750[i] = 0.5f;
      D_800E3C90[i] = D_80128D30;
      D_800DEF90[*D_8004A7C4] = func_80117210;
    }
  }
  else
  {
    D_800E98E0[i] = 10;
  }
}
