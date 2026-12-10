#include "common.h"
/* permute.py: 0 words differ (started at 8) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800E0490[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern u8 D_8012E7C0[];
void func_800AA154(s32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_8011DC04(void *arg0);
void func_8011DC30(void *arg0);
void func_80122F08(int arg0);
extern s32 D_80190358;
extern s32 D_801928BC;
extern f32 D_801975EC;
void func_8017B78C_ovl5(s32 arg0)
{
  s32 temp_v1;
  s32 temp_v1_2;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x30)) = 0;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x3C)) = 0;
  func_8011CF58();
  *((s32 *) (((u8 *) D_8012E7C0) + 0xA0)) = (s32) (*((s32 *) (((u8 *) D_8012E7C0) + 0x90)));
  D_800DDFD0[*D_8004A7C4] = 0x24;
  D_800E0490[*D_8004A7C4] = &D_801928BC;
  *((s32 **) (((u8 *) D_8012E7C0) + 0x15C)) = &D_80190358;
  func_80122F08(0x2000E);
  *((s32 *) (((u8 *) D_8012E7C0) + 0x154)) = 2;
  ;
  if (D_800E8920[*D_8004A7C4] == 1)
  {
    D_800E6690[*D_8004A7C4] = 0.0f;
    temp_v1_2 = *D_8004A7C4;
    D_800E64D0[temp_v1_2] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_801975EC;
    *((s32 *) (((u8 *) D_8012E7C0) + 0x34)) = (s32) ((*((s32 *) (((u8 *) D_8012E7C0) + 0x34))) | 0x4000);
  }
  func_8011DC04((void *) 0x139);
  func_8011DC30((void *) 0x26E);
  func_800AA154(0x20193);
  func_800AA154(0x20194);
  func_800AA154(0x20195);
  *((s32 *) (((u8 *) D_8012E7C0) + 0xA0)) = 0;
  *((s8 *) (((u8 *) D_8012E7C0) + 7)) = 0;
  *((s32 *) (((u8 *) D_8012E7C0) + 0x30)) = (s32) ((*((s32 *) (((u8 *) D_8012E7C0) + 0x30))) + 1);
  func_800AFA14();
}

