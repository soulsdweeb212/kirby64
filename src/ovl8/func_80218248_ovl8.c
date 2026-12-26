#include "common.h"
/* permute.py: 0 words differ (started at 2) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E98E0[];
void func_800A447C(s32, s32, void *);
void func_8019C310(s32 arg0);
s32 func_801A0D74(s32);
s32 func_8019F410(s32);
extern f32 D_801CA9E8;
extern s32 D_8021CDAC;
void func_80218248_ovl8(void *arg0)
{
  f32 sp1C;
  u8 *sp18;
  u8 *temp_a2;
  void *temp_a1;
  void *temp_v0;
  void *temp_v1;
  temp_a2 = (sp18 = D_800E1B50[*D_8004A7C4]);
  temp_a1 = *((void **) (((u8 *) temp_a2) + 0x84));
  if (temp_a1 != NULL)
  {
    temp_v0 = *((void **) (((u8 *) (*((void **) (((u8 *) arg0) + 0x3C)))) + 0x10));
    temp_v1 = *((void **) (((u8 *) temp_v0) + 0x10));
    *((f32 *) (((u8 *) temp_a1) + 0x14)) = (f32) (((*((f32 *) (((u8 *) temp_v0) + 0x20))) + ((*((f32 *) (((u8 *) (*((void **) (((u8 *) temp_v1) + 0x10)))) + 0x20))) + (*((f32 *) (((u8 *) temp_v1) + 0x20))))) + D_801CA9E8);
    *((f32 *) (((u8 *) temp_a1) + 0x10)) = (f32) ((*((f32 *) (((u8 *) temp_a1) + 0x14))) * 0.5f);
  }
  sp1C = (f32) func_801A0D74((s32) arg0);
  func_8019C310(6);
  if ((*((u8 *) (((u8 *) temp_a2) + 0x3C))) != 0)
  {
    D_800E98E0[*D_8004A7C4] = 0;
  }
  if (sp1C == 0.0f)
  {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_8021CDAC);
  }
  func_8019F410(*((s32 *) (((u8 *) (*((void **) (((u8 *) (*((void **) (((u8 *) (*((void **) (((u8 *) arg0) + 0x3C)))) + 0x10)))) + 0x10)))) + 0x10)));
}

