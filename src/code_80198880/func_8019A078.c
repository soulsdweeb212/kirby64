#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_801CDBD8;

void func_8019A078(s32 arg0)
{
  D_800E3750[*D_8004A7C4] = 0.0f;
  D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
}

void func_8019A034(s32 arg0)
{
  f32 *p = &D_800E3210[*D_8004A7C4];
  if (*p > 0.0f) {
    *p = 0.0f;
  }
}

void func_8019A0C0(s32 arg0)
{
  D_800E3750[*D_8004A7C4] = 0.0f;
  D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
  D_800E3C90[*D_8004A7C4] = D_801CDBD8;
}

void func_8019A124(s32 arg0)
{
  D_800E64D0[*D_8004A7C4] = 0.0f;
}
