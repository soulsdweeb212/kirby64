#include "common.h"

extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
extern s32 D_8018E998[];
s32 func_800AEC08(s32, s32, s32);
s32 func_8016FF88(s32);
s32 func_80172B10(s32, s32);
void func_80172B98(f32 *, s32, s32);
s32 func_80172C50(s32);
s32 func_80173778(void);
void func_80173804(s32 arg0, s32 arg1)
{
  f32 sp64[3];
  s32 v0;
  s32 i;
  s32 s0;
  s32 s1;
  s32 s2;
  s32 v;
  v0 = func_80173778();
  if ((v0 - D_8018E998[arg0]) < 0xC)
  {
    i = 0;
    if (arg1 > 0)
    {
 s0 = v0 + 1; do {
        if (s0 >= 0x52)
        {
          break;
        }
        func_80172B98(sp64, arg0, v0);
        s1 = func_800AEC08(8, 0, 0x70);
        D_800E98E0[s1] = 2;
        D_800E9AA0[s1] = arg0;
        D_800E9C60[s1] = s0;
        D_800EA6E0[s1] = sp64[2] + 450.0f + 450.0f * i;
        s2 = func_80172B10(arg0, s0);
        if ((s2 == 0xD) || (s2 == 0xE))
        {
          v = func_800AEC08(8, 0, 0x70);
          D_800E98E0[v] = 0xB;
          D_800E9AA0[v] = arg0;
          D_800E9C60[v] = s0;
          D_800EA520[s1] = v;
        }
        if (func_8016FF88(s2) != 0)
        {
          v = func_800AEC08(8, 0, 0x70);
          D_800E98E0[v] = 0xC;
          D_800E9AA0[v] = arg0;
          D_800E9C60[v] = s0;
          D_800EA520[s1] = v;
        }
        if (func_80172C50(s0) != 0)
        {
          v = func_800AEC08(8, 0, 0x70);
          D_800E98E0[v] = 0x10;
          D_800E9AA0[v] = arg0;
          D_800E9C60[v] = s0;
        }
        i++;
        s0++;
      }
      while (i != arg1);
    }
  }
}
