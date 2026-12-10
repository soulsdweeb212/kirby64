#include "common.h"
/* permute.py: 0 words differ (started at 6) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800E8AE0[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern s32 D_800EC2E0[];
extern u8 D_8012E7C0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_8011CF58(void);
void func_80120A28(void);
void func_80122F08(s32 arg0);
void func_801230E8(s32, s32, s32);
s32 func_801693C4_ovl5(s32);
void func_80185788_ovl5(s32 arg0)
{
  s32 temp_v1;
  s32 temp_v1_2;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x30)) = 0;
  *((s8 *) (((u8 *) D_8012E7C0) + 7)) = 0;
  D_800E9560[*D_8004A7C4] = 0;
  ;
  if (D_800E8AE0[*D_8004A7C4] & 6)
  {
    D_800E9720[*D_8004A7C4] = 0x12;
  }
  else
  {
    D_800E9720[*D_8004A7C4] = 9;
  }
  func_8011CF58();
  *((s32 *) (((u8 *) D_8012E7C0) + 0xA0)) = (s32) (*((s32 *) (((u8 *) D_8012E7C0) + 0x90)));
  D_800DDFD0[*D_8004A7C4] = 0x3A;
  func_80120A28();
  func_801230E8(0x201F2, 0x201F3, 1);
  func_80122F08(0x2001C);
  *((s32 *) (((u8 *) D_8012E7C0) + 0x154)) = 2;
  func_801230E8(0x201F0, 0x201F1, 0);
  ;
  if (D_800E8AE0[*D_8004A7C4] & 6)
  {
    D_800E9560[*D_8004A7C4] = 0xB;
    func_8000B6BC(6);
  }
  else
  {
    D_800E9560[*D_8004A7C4] = 5;
  }
  func_800A7678(0x5A);
  D_800EC2E0[func_801693C4_ovl5(0xF)] = 0;
  D_800EC2E0[func_801693C4_ovl5(0xF)] = 1;
  func_800AF27C();
  *((s32 *) (((u8 *) D_8012E7C0) + 0xA0)) = 0;
  func_80122F08(0x20007);
  *((s32 *) (((u8 *) D_8012E7C0) + 0x154)) = 2;
  func_801230E8(0x201F4, 0x201F5, 1);
  *((s32 *) (((u8 *) D_8012E7C0) + 0x30)) = (s32) ((*((s32 *) (((u8 *) D_8012E7C0) + 0x30))) + 1);
  func_800AFA14();
}

