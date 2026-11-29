#include "common.h"

typedef struct 
{
  u8 pad[0x10];
  f32 unk10;
  f32 unk14;
  f32 unk18;
  u8 pad1C[5];
  u8 unk21;
} Unk8022FAB0;
void func_8000B6BC(s32);
void func_800A7F74(s32, s32, s32, f32, f32, f32);
int func_800A9864(s32, s32, s32);
void func_800B1900(u16);
void func_800B4954(void);
void func_800F8E6C(s32);
Unk8022FAB0 *func_800FF144(void);
void func_800FF1CC(Unk8022FAB0 *);
void func_801230E8(s32, s32, s32);
extern u32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern f32 D_800EC660;
extern u8 D_80228874[];
extern Unk8022FAB0 *D_8022FAB0;
void func_802A0A4C(s32 arg0)
{
  Unk8022FAB0 *p;
  D_800E6A10[*D_8004A7C4] = 1.0f;
  D_800DEF90[*D_8004A7C4] = func_800B4954;
  p = func_800FF144();
  D_8022FAB0 = p;
  if (p != NULL)
  {
    D_8022FAB0->unk10 = 20.0f;
    D_8022FAB0->unk14 = 20.0f;
    D_8022FAB0->unk18 = -240.0f;
    D_8022FAB0->unk21 = 1;
  }
  D_800E64D0[*D_8004A7C4] = (D_800E6690[*D_8004A7C4] = 0);
  D_800E6850[*D_8004A7C4] = 2.3456f;
  D_800E3210[*D_8004A7C4] = (D_800E3750[*D_8004A7C4] = 0);
  D_800E3C90[*D_8004A7C4] = 2.3456f;
  D_800DF150[*D_8004A7C4] = D_80228874;
  D_800E4550[*D_8004A7C4] = 1.2345f;
  D_800E4710[*D_8004A7C4] = 1.2345f;
  D_800E48D0[*D_8004A7C4] = 1.2345f;
  func_800A9864(0x20007, 0x22, 0x10);
  D_800E5F90[*D_8004A7C4] = 5;
  D_800E6BD0[*D_8004A7C4] = (D_800E6D90[*D_8004A7C4] = 3.4567f);
  func_800F8E6C(arg0);
  D_800E2790[*D_8004A7C4] = D_800EC660;
  D_800E41D0[*D_8004A7C4] = 4.5678f;
  func_801230E8(0x200F3, 0x200F4, 0);
  func_8000B6BC(0x3E);
  func_800A7F74(2, 1, 0x62, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4] + 20, D_800E2950[*D_8004A7C4]);
  func_800FF1CC(D_8022FAB0);
  func_800B1900(*D_8004A7C4);
}
