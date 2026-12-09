#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E98E0[];
extern s32 D_800E9FE0[];
extern f32 D_800E2410[];
extern f32 D_8018EB48[];
extern s32 D_8018E998[];
extern s32 D_8018E468[];
extern s32 D_8018ECA8[];
extern u16 D_80048F20[][5];
void func_800A7678(s32);
void func_8017232C(s32);
void func_80171E6C(s32 arg0)
{
  s32 pl = D_800E9AA0[*D_8004A7C4];
  D_800E2410[*D_8004A7C4] = D_8018EB48[pl];
  if ((D_8018E998[pl] == 0x51) && (D_800E9C60[*D_8004A7C4] == 0))
  {
    return;
  }
  D_8018E468[pl]++;
 do { } while (0);
  D_800E9E20[*D_8004A7C4]++;
  if (D_800E9C60[*D_8004A7C4] != 0)
  {
    return;
  }
  if (D_800E98E0[*D_8004A7C4] != 0)
  {
    D_800E98E0[*D_8004A7C4]--;
  }
  else
    if (D_8018ECA8[pl] != 0)
  {
    func_8017232C(pl);
  }
  else
    if (D_80048F20[pl][1] & 0x4000)
  {
    func_800A7678(0xBA);
    D_800E9FE0[*D_8004A7C4] = 1;
    D_800E9C60[*D_8004A7C4] = D_800E9FE0[*D_8004A7C4];
    D_8018E998[pl] += 1;
  }
  else
    if (D_80048F20[pl][1] & 0x8000)
  {
    if (D_8018E998[pl] == 0x50)
    {
      func_800A7678(0xBA);
      D_800E9FE0[*D_8004A7C4] = 1;
      D_800E9C60[*D_8004A7C4] = D_800E9FE0[*D_8004A7C4];
      D_8018E998[pl] += 1;
    }
    else
    {
      func_800A7678(0xBA);
      D_800E9FE0[*D_8004A7C4] = 2;
      D_800E9C60[*D_8004A7C4] = D_800E9FE0[*D_8004A7C4];
      D_8018E998[pl] += 2;
    }
  }
}
