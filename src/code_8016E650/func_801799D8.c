#include "common.h"

void func_800A5744(s32, s32, s32);
void func_800A5A14(s32, s32, s32);
extern s32 D_800D7178[];
extern s32 D_800D71C0;
extern s32 D_800D71C4;
extern s32 D_800D71C8;
extern s32 D_800D71CC;

void func_801799D8(void)
{
  s32 i;
  for (i = 0; i < 4; i++) {
    if (D_800D7178[i + 18] == 0x14) {
      D_800D71C0 = 0;
      D_800D71C4 = 0;
      D_800D71C8 = 0;
      D_800D71CC = 0;
      break;
    }
  }
  func_800A5744(0, 0, 0);
  func_800A5A14(0, 0x10, 2);
}
