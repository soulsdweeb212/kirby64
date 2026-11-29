#include "common.h"

extern u16 D_80048F20[];
extern s32 *D_8004A7C4;
extern s32 D_800BE4F0;
extern s32 D_800D6B68;
extern s32 D_800D7178[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_80189C98[];
extern u8 D_8018EDD0;
extern s32 D_8018EDD4;
extern s32 D_8018EDD8;
void func_800A74D8(void *, void *);
void func_800A7678(s32);
s32 func_8017FB84(s32, void *, void *);
void func_8017F7B0(s32 arg0)
{
  s32 new_var;
  s32 v;
  if (D_8018EDD0 == 0)
  {
    v = D_800E98E0[*D_8004A7C4];
    if (D_800E98E0[*D_8004A7C4] != 0)
    {
      D_800E98E0[*D_8004A7C4] = D_800E98E0[*D_8004A7C4] - 1;
      return;
    }
    if (D_80048F20[1] & 0x4000)
    {
 do { } while (0);
      func_800A7678(0x2B);
      D_800D6B68 = D_800BE4F0;
      D_800BE4F0 = 0xA;
      D_8018EDD0 = 1;
      return;
    }
    if (D_80048F20[0] & 0xC00)
    {
      D_800E9C60[*D_8004A7C4] += 1;
    }
    else
    {
      D_800E9AA0[*D_8004A7C4] = 0;
      D_800E9C60[*D_8004A7C4] = 0;
    }
    if (((0, D_800E98E0[D_8018EDD8])) == 0)
    {
      v = (new_var = D_800E9AA0[*D_8004A7C4]);
      if (v != 0)
      {
        D_800E9AA0[*D_8004A7C4] = v - 1;
        return;
      }
      if ((D_80048F20[1] & 0x9000) && (func_8017FB84(D_80189C98[D_8018EDD4], &D_8018EDD4, D_80048F20) != 0))
      {
        func_800A7678(0xED);
        D_800D6B68 = D_800BE4F0;
        if (D_80189C98[D_8018EDD4] == 0x10)
        {
          D_800BE4F0 = 0x22;
        }
        else
        {
          D_800BE4F0 = 0x15;
        }
        D_800D7178[0x6C / 4] = D_8018EDD4;
        D_800D7178[0x70 / 4] = D_80189C98[D_8018EDD4];
        D_8018EDD0 = 1;
        func_800A74D8(D_800D7178, &D_8018EDD4);
        return;
      }
      if (D_80048F20[0] & 0x800)
      {
        func_800A7678(0x113);
        D_800E98E0[D_8018EDD8] = 1;
        if (D_8018EDD4 == 0)
        {
          D_8018EDD4 = 0x11;
        }
        else
        {
          D_8018EDD4 = D_8018EDD4 - 1;
        }
        D_800E9AA0[*D_8004A7C4] = 1;
        return;
      }
      if (D_80048F20[0] & 0x400)
      {
        func_800A7678(0x113);
        D_800E98E0[D_8018EDD8] = 2;
        if (D_8018EDD4 == 0x11)
        {
 D_8018EDD4 = 0; } else { D_8018EDD4 = D_8018EDD4 + 1; } D_800E9AA0[*D_8004A7C4] = 1; }
    }
  }
}
