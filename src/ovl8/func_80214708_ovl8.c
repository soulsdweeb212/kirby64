#include "common.h"
/* permute.py: 0 words differ (started at 39) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E98E0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AEFFC(s32);
void func_800AF27C(void);
void func_800B3520(void);
extern s32 D_801CCC10;
void func_80214708_ovl8(s32 arg0)
{
  u8 *new_var;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  *((s32 **) (new_var + 0x98)) = &D_801CCC10;
  D_800DDFD0[*D_8004A7C4] = 1;
  func_800AA018(0x101DC);
  func_800AA018(0x101DD);
  func_800B3520();
  D_800E98E0[*D_8004A7C4] = 0;
  func_800AF27C();
  func_800AA018(0x101C2);
  func_800AA018(0x101C3);
  func_800AF27C();
  func_800AA018(0x101C4);
  func_800AA018(0x101C5);
  D_800E98E0[*D_8004A7C4] = 1;
  func_800A7678(0x15F);
  func_8000B6BC(5);
  D_800E98E0[*D_8004A7C4] = 2;
  func_800AEFFC(7);
  func_800AA018(0x101C6);
  func_800AA018(0x101C7);
  func_8000B6BC(4);
  D_800E98E0[*D_8004A7C4] = 0;
  func_800AF27C();
  D_800DDC50[*D_8004A7C4] = 0;
}

