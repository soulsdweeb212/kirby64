#include "common.h"
/* permute.py: 0 words differ (started at 4) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern s32 D_8012E7F0;
void func_800AF27C(void);
void func_800AFA14(void);
volatile unsigned long long func_8011CF58(void);
void func_80120A28(void);
void func_80122F08(s32 arg0);
void func_801230E8(s32, s32, s32);
extern s32 D_8012E914;
extern s32 func_80174AEC_ovl5;
void func_80174A30_ovl5(s32 arg0)
{
  int new_var2;
  unsigned int new_var;
  if (D_8004A7C4)
  {
  }
  D_8012E7F0 = 0;
  func_8011CF58();
  D_800DDFD0[*D_8004A7C4] = 0x12;
  func_80122F08(0x20007);
  D_8012E914 = 2;
  func_80120A28();
  new_var2 = 1;
  new_var = 0x200E0;
  func_801230E8(0x200DF, new_var, 0);
  D_800DF310[*D_8004A7C4] = &func_80174AEC_ovl5;
  func_800AF27C();
  D_8012E7F0 += new_var2;
  func_800AFA14();
}

