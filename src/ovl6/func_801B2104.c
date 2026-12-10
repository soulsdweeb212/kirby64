#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800E0490[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E9AA0[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800B3520(void);
void func_801A2ADC(void *);
extern s32 D_801CAA48;
extern s32 D_801CB7AC;
extern f32 D_801CE2C0;
void func_801B2104(s32 arg0)
{
  s32 temp_v0;
  D_800DDFD0[*D_8004A7C4] = 0;
  D_800E0490[*D_8004A7C4] = &D_801CAA48;
  func_801A2ADC(&D_801CAA48);
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB7AC;
  func_800B3520();
  temp_v0 = *D_8004A7C4;
  D_800E64D0[temp_v0] = D_800E6A10[*D_8004A7C4] * D_801CE2C0;
  func_800A9EA4(0x1008F);
  func_8000B6BC(D_800E9AA0[*D_8004A7C4]);
  D_800DDC50[*D_8004A7C4] = 1;
}

