#include "common.h"
/* permute.py: 0 words differ (started at 30) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DE510[];
extern void *D_800DF310[];
extern s32 D_800E8220[];
extern u8 D_8012E7C0[];
void func_800AF27C(void);
void func_800AFA14(void);
void func_800B1EC8(s32, void *);
void func_8011CF58(void);
void func_80120A28(void);
void func_80122F08(s32 arg0);
void func_801230E8(s32, s32, s32);
void func_8012310C(s32);
s32 func_801BBFE4(s32);
s32 func_801BC27C(s32, s32);
extern s32 func_80174680_ovl5;
extern s32 func_801A9618;
void func_80174504_ovl5(s32 arg0)
{
  s32 var_v0;
  *((s8 *) (((u8 *) D_8012E7C0) + 0xA)) = (*((s32 *) (((u8 *) D_8012E7C0) + 0x30)) = 0);
  *((s8 *) (((u8 *) D_8012E7C0) + 0xD)) = 0;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x9C)) = 0;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x98)) = 0;
  func_8011CF58();
  D_800DDFD0[*D_8004A7C4] = 0x10;
  func_80120A28();
  func_80122F08(0x20008);
  *((s32 *) (((u8 *) D_8012E7C0) + 0x154)) = 2;
  if ((*((u8 *) (((u8 *) D_8012E7C0) + 4))) == 1)
  {
    func_801230E8(0x20146, 0x20147, 0);
  }
  else
  {
    if ((*((s32 *) (((u8 *) D_8012E7C0) + 0x90))) < 8)
    {
      var_v0 = func_801BBFE4(*((s32 *) (((u8 *) D_8012E7C0) + 0x90)));
    }
    else
    {
      var_v0 = func_801BC27C(*((s32 *) (((u8 *) D_8012E7C0) + 0x90)), 0);
    }
    if (var_v0 != (-1))
    {
      D_800E8220[var_v0] = 1;
      func_800B1EC8(D_800DE510[var_v0], &func_801A9618);
      *((u8 *) (((u8 *) D_8012E7C0) + 4)) = 1U;
      *((s32 *) (((u8 *) D_8012E7C0) + 0x94)) = (s32) (*((s32 *) (((u8 *) D_8012E7C0) + 0x90)));
    }
    *((s32 *) (((u8 *) D_8012E7C0) + 0x90)) = 0;
    func_8012310C(0);
    func_801230E8(0x20144, 0x20145, 0);
  }
  D_800DF310[*D_8004A7C4] = &func_80174680_ovl5;
  func_800AF27C();
  *((s8 *) (((u8 *) D_8012E7C0) + 0xD)) = 2;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x30)) = (s32) ((*((s32 *) (((u8 *) D_8012E7C0) + 0x30))) + 1);
  func_800AFA14();
}

