#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DE350[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
void func_800A9760(s32);
void func_800AF314(void);
void func_800AFA14(void);
extern s32 D_801CCE74;
extern f32 D_8021DE4C;
void func_80217AD0_ovl8(s32 arg0)
{
  u8 *temp_v1;
  u8 *sp1C;
  temp_v1 = D_800E1B50[*D_8004A7C4];
  sp1C = temp_v1;
  func_800A9760(0x10009);
  D_800DDFD0[*D_8004A7C4] = 2;
  *((s32 *) (((u8 *) temp_v1) + 0x48)) = 0;
  *((s32 **) (((u8 *) temp_v1) + 0x98)) = &D_801CCE74;
  *((f32 *) (((u8 *) (*((void **) (((u8 *) (*((void **) (((u8 *) D_800DE350[*D_8004A7C4]) + 0x3C)))) + 0x10)))) + 0x38)) = 0.0f;
  D_800E3750[*D_8004A7C4] = D_8021DE4C;
  D_800E3C90[*D_8004A7C4] = 10.f;
  func_800AF314();
  func_800AFA14();
}

