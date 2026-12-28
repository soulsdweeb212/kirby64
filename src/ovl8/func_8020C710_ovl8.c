#include "common.h"
/* permute.py: 2 words differ (started at 8) */

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E9020[];
extern u8 D_801CB470[];
void func_8000B6BC(s32);
void func_800A2300(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF408(void);
void func_800FD570(s32, s32, f32, f32, f32);
void func_801A3E80(s32);
void func_8020C918_ovl8(s32 arg0);
extern f32 D_8021DBAC;
extern f32 D_8021DBB0;
void func_8020C710_ovl8(s32 arg0)
{
  s32 temp_a0;
  s32 temp_a0_2;
  s8 *new_var;
  s32 temp_v1;
  s32 temp_v1_2;
  u8 *temp_s0;
  void *temp_v0;
  temp_v1 = *D_8004A7C4 * 4;
  *(f32*)((u8*)D_800E9020 + temp_v1) = 0.0f;
  temp_s0 = *(u8**)((u8*)D_800E1B50 + temp_v1);
  D_800DF150[*D_8004A7C4] = func_8020C918_ovl8;
  *((s32 *) (((u8 *) temp_s0) + 0x48)) = 0;
  *((u8 **) (((u8 *) temp_s0) + 0x98)) = D_801CB470;
  func_800A2300(arg0);
  temp_v0 = *((void **) (((u8 *) temp_s0) + 0x94));
  if ((*((s32 *) (((u8 *) temp_v0) + 0))) != (-1))
  {
    func_800AECC0(*((f32 *) (((u8 *) temp_v0) + 8)));
    func_800AED20(*((f32 *) (((u8 *) (*((void **) (((u8 *) temp_s0) + 0x94)))) + 8)));
    func_800AA018(*((s32 *) (((u8 *) (*((void **) (((u8 *) temp_s0) + 0x94)))) + 0)));
    temp_a0 = *((s32 *) (((u8 *) (*((void **) (((u8 *) temp_s0) + 0x94)))) + 4));
    if (temp_a0 != (-1))
    {
      func_800AA018(temp_a0);
    }
  }
  else
  {
    func_800AF408();
  }
  D_800E6690[*D_8004A7C4] = 0.0f;
  ;
  D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
  D_800E6850[*D_8004A7C4] = D_8021DBAC;
  D_800E3210[*D_8004A7C4] = -3.0f;
  new_var = (s8 *) (((u8 *) temp_s0) + 0x40);
  D_800E3750[*D_8004A7C4] = 0.0f;
  D_800E3C90[*D_8004A7C4] = 3.0f;
  func_8000B6BC(3);
  D_800E3750[*D_8004A7C4] = D_8021DBB0;
  func_8000B6BC(0xC);
  func_800FD570(0, *((s32 *) (((u8 *) (*((void **) (((u8 *) temp_s0) + 0x94)))) + 0x18)), 0.0f, 0.0f, 0.0f);
  temp_a0_2 = *((s32 *) (((u8 *) (*((void **) (((u8 *) temp_s0) + 0x94)))) + 0x1C));
  if (temp_a0_2 != 0x80000000)
  {
    func_800A7678(temp_a0_2);
  }
  *new_var = 1;
  func_801A3E80(arg0);
}

