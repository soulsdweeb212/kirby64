#include "common.h"

#define ABS(x) ((x) < 0.0f ? -(x) : (x))
typedef struct 
{
  s32 unk0;
  s32 unk4;
  s16 unk8;
  s16 unkA;
} S_80198830;
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 *D_800DFBD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern f32 D_800EA6E0[];
extern s32 D_800EC2E0[];
extern u8 D_8012E7C0[];
extern s32 D_8012E80C;
extern s32 D_8012E914;
extern S_80198830 D_80198830;
extern f32 D_800D7238;
extern f32 D_80196D98[];
extern f32 D_801976B8;
extern f32 D_801976BC;
s32 func_800A8100(s32, s32, s32, s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);
void func_800BB468(s32, s32);
void func_8011CF58(void);
void func_80122F08(s32);
s32 func_801693C4_ovl5(s32);
void func_8017EA0C_ovl5(void *arg0)
{
  if ((*((s32 *) (D_8012E7C0 + 0xA0))) == 0)
  {
    *((s32 *) (D_8012E7C0 + 0x30)) = 0;
    *((s32 *) (D_8012E7C0 + 0x4C)) = 0;
    D_800EA6E0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4];
    func_8011CF58();
    *((s32 *) (D_8012E7C0 + 0xA0)) = *((s32 *) (D_8012E7C0 + 0x90));
    D_800DDFD0[*D_8004A7C4] = 0x2C;
    func_80122F08(0x20016);
    D_8012E914 = 2;
  }
  D_800EC2E0[func_801693C4_ovl5(8)] = D_80198830.unk8;
  D_800E8920[*D_8004A7C4] = 0;
  if (D_800E8AE0[*D_8004A7C4] & 6)
  {
    D_800D7238 = D_801976B8;
  }
  else
  {
    D_800D7238 = D_801976BC;
  }
 D_800E3210[*D_8004A7C4] = (!(D_800E8AE0[*D_8004A7C4] & 6)) ? (D_80196D98[D_80198830.unk8]) : (D_80196D98[D_80198830.unk8] * 0.5f); D_800E3750[*D_8004A7C4] = D_800D7238; D_800E3C90[*D_8004A7C4] = ABS((!(D_800E8AE0[*D_8004A7C4] & 6)) ? (16.0f) : (8.0f));
  if (D_80198830.unk8 == 3)
  {
    func_800BB468(0xB, 0xA);
  }
  else
    if (D_80198830.unk8 == 2)
  {
    func_800BB468(6, 0x10);
  }
  else
    if (D_80198830.unk8 == 1)
  {
    func_800BB468(0, 0);
  }
  D_800E9720[*D_8004A7C4] = 0xA;
  D_80198830.unkA = 0xF;
  D_80198830.unk8 = D_80198830.unk8 - 1;
  if (D_80198830.unk8 != 0)
  {
    func_800AA864(0x201C5, 2);
  }
  else
  {
    D_80198830.unkA = 0x14;
    *((s32 *) (D_8012E7C0 + 0x4C)) = func_800A8100(1, 1, 0x22, D_800DFBD0[*D_8004A7C4][2]);
    if (D_800E8AE0[*D_8004A7C4] & 6)
    {
      func_800AA864(0x201C5, 4);
    }
    else
    {
      func_800AA864(0x201C5, 8);
    }
    D_80198830.unk8 = 3;
  }
  *((s32 *) (D_8012E7C0 + 0x30)) = (*((s32 *) (D_8012E7C0 + 0x30))) + 1;
  func_800AFA14();
}
