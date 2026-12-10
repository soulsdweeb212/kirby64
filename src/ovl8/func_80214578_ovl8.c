#include "common.h"
/* permute.py: 0 words differ (started at 27) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E98E0[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AFA14(void);
void func_800B3520(void);
extern s32 D_801CCC10;
void func_80214578_ovl8(s32 arg0)
{
  u8 *new_var;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  *((s32 **) (new_var + 0x98)) = &D_801CCC10;
  D_800DDFD0[*D_8004A7C4] = 0;
  func_800AA018(0x101DA);
  func_800AA018(0x101DB);
  func_800B3520();
  D_800E98E0[*D_8004A7C4] = 0;
  func_8000B6BC(0x3C);
  D_800E98E0[*D_8004A7C4] = 1;
  func_800AFA14();
}

