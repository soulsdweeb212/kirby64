#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E98E0[];
extern f32 D_80128D38;
s32 func_8011E244(void);
void func_801173F4(void);
void func_800A7678(s32);
typedef struct 
{
  s32 unk0;
  u8 pad[0x48];
  u8 *unk4C;
} S_80117328;
void func_80117570(S_80117328 *arg0)
{
  u8 *p = arg0->unk4C;
  unsigned int i = arg0->unk0;
  D_800E3210[i] = 0.0f;
 if ((*p) == func_8011E244()) { if ((--D_800E98E0[i]) == 0) {
      func_800A7678(12);
      D_800E3750[i] = -0.5f;
      D_800E3C90[i] = D_80128D38;
      D_800DEF90[*D_8004A7C4] = func_801173F4;
    }
  }
  else
  {
    D_800E98E0[i] = 10;
  }
}
