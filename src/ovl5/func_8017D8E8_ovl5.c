#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern f32 D_800E6A10[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern u8 D_8012E7C0[];
void func_8000B6BC(s32);
s32 func_800A8234(s32, s32, s32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_8011E0E8(void);
void func_80120A28(void);
void func_80122F08(s32 arg0);
void func_801230E8(s32, s32, s32);
extern s32 func_8017DAD8_ovl5;
void func_8017D8E8_ovl5(s32 arg0)
{
  *((f32 *) (((u8 *) D_8012E7C0) + 0x7C)) = 0.0f;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x3C)) = -1;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x30)) = 0;
  *((s8 *) (((u8 *) D_8012E7C0) + 7)) = 0;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x4C)) = 0;
  *((f32 *) (((u8 *) D_8012E7C0) + 0x80)) = (f32) (*((f32 *) (((u8 *) D_8012E7C0) + 0x7C)));
  func_8011CF58();
  D_800DDFD0[*D_8004A7C4] = 0x29;
  D_800EA8A0[*D_8004A7C4] = 1.0f;
  *((f32 *) (((u8 *) D_8012E7C0) + 0x78)) = (f32) (-D_800E6A10[*D_8004A7C4]);
  *((s32 *) (((u8 *) D_8012E7C0) + 0x44)) = 0;
  D_800EA6E0[*D_8004A7C4] = 0.0f;
  func_80120A28();
  func_801230E8(0x201A7, 0x201A8, 1);
  *((s32 *) (((u8 *) D_8012E7C0) + 0xA0)) = (s32) (*((s32 *) (((u8 *) D_8012E7C0) + 0x90)));
  func_80122F08(0x20010);
  *((s32 *) (((u8 *) D_8012E7C0) + 0x154)) = 7;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x4C)) = func_800A8234(2, 1, 0x2C);
  func_801230E8(0x201A5, 0x201A6, 0);
  D_800DF310[*D_8004A7C4] = &func_8017DAD8_ovl5;
  loop_1:
  if (((*((u8 *) (((u8 *) D_8012E7C0) + 0x17))) == 0) && (D_800D6FE8 & 0x4000))
  {
    func_8000B6BC(1);
    goto loop_1;
  }

  func_8011E0E8();
  *((s32 *) (((u8 *) D_8012E7C0) + 0xA0)) = 0;
  func_80122F08(0x20007);
  *((s32 *) (((u8 *) D_8012E7C0) + 0x154)) = 2;
  *((f32 *) (((u8 *) D_8012E7C0) + 0x78)) = (f32) D_800E6A10[*D_8004A7C4];
  func_801230E8(0x201A9, 0x201AA, 1);
  *((s32 *) (((u8 *) D_8012E7C0) + 0x30)) = (s32) ((*((s32 *) (((u8 *) D_8012E7C0) + 0x30))) + 1);
  func_800AFA14();
}

