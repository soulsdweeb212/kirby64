#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
void func_8000B6BC(s32);
void func_800AA0C4(s32, f32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
extern s32 D_801CB7F4;
void func_801DB7A8_ovl8(s32 arg0)
{
  s32 *new_var;
  s32 temp_v0;
  D_800DDFD0[*D_8004A7C4] = 0;
  new_var = &D_801CB7F4;
  *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = new_var;
  D_800E8920[*D_8004A7C4] = 1;
  func_800B33F4();
  func_800AECC0(2.0f * D_800D6B10);
  func_800AED20(2.0f * D_800D6B10);
  func_800AA0C4(0x1010E, 4.0f);
  temp_v0 = *D_8004A7C4;
  if (D_800E98E0[temp_v0] == D_800E9C60[*D_8004A7C4])
  {
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_8000B6BC(8);
    func_800AECC0(2.0f * D_800D6B10);
    func_800AED20(2.0f * D_800D6B10);
  }
  func_800AA154(0x1010B);
  D_800DDC50[*D_8004A7C4] = 3;
}

