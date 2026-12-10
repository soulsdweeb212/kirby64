#include "common.h"
/* permute.py: 0 words differ (started at 14) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
void func_800A447C(s32, s32, void *);
void func_8019F3F0(void);
s32 func_801A0D74(s32);
extern s32 D_8021CA88;
void func_8020D618_ovl8(void *arg0)
{
  u8 *new_var;
  void *temp_v1;
  new_var = (u8 *) D_800E1B50[*D_8004A7C4];
  temp_v1 = *((void **) (new_var + 0x84));
  if (temp_v1 != NULL)
  {
    *((f32 *) (((u8 *) temp_v1) + 0x14)) = (f32) ((*((f32 *) (((u8 *) (*((void **) (((u8 *) (*((void **) (((u8 *) arg0) + 0x3C)))) + 0x10)))) + 0x20))) + 8.0f);
  }
  func_801A0D74((s32) arg0);
  func_800A447C(D_800DDFD0[*D_8004A7C4], 6, &D_8021CA88);
  func_8019F3F0();
}

