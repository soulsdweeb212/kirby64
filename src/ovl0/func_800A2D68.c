#include "common.h"
void func_8011C87C(void);
extern s32 D_800BE4FC;
extern s32 D_800BE500;
extern s32 D_800BE504;
extern s32 D_800BE508;
extern s32 D_800BE50C;
extern f32 D_800BE510;
extern s32 D_800BE518;
extern s32 D_800BE51C;
extern s32 D_800BE520;
extern f32 D_800BE524;
extern s32 D_800BE52C;
extern s32 D_800BE530;
extern s32 D_800D6B48;
extern s32 D_800D6B98;
extern s32 D_800D6B9C;
extern s32 D_800D6D10[64];
extern u8 D_800D6E20[16];
extern u8 D_800D6E30[16];
extern s32 D_800D6E48;
extern s32 D_800D6E64;
extern s32 D_800D6F4C;
void func_800A2D68(void)
{
  s32 i;
  D_800BE4FC = (D_800BE518 = 0);
  D_800BE508 = (D_800BE51C = 0);
  D_800BE50C = (D_800BE520 = 0);
  D_800BE510 = (D_800BE524 = 0.0f);
  D_800D6F4C = 0;
  D_800D6E64 = 0;
  D_800D6E48 = 0;
  for (i = 0; i < 64; i++) {
    D_800D6D10[i] = 0;
  }
  for (i = 0; i < 16; i++) {
    D_800D6E30[i] = (D_800D6E20[i] = 0);
  }
  D_800D6B48 = 0x22;
  func_8011C87C();
  D_800BE500 = (D_800BE52C = D_800D6B98);
  D_800BE504 = (D_800BE530 = D_800D6B9C);
}
