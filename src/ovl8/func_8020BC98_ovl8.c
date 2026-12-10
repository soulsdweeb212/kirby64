#include "common.h"
/* permute.py: 0 words differ (started at 7) */

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E7B20[];
extern s32 D_800E83E0[];
void func_800A447C(s32, s32, void *);
volatile short func_800A9760(s32);
void func_8019BE9C(s32);
s32 func_801A0D74(s32);
void func_801A2ADC(void *);
void func_8020C0A4_ovl8(void);
s32 func_8019F410(s32);
extern f32 D_801C446C;
extern s32 D_8021CA24;
void func_8020BC98_ovl8(s32 arg0)
{
  f32 sp1C;
  u8 *sp18;
  sp18 = D_800E1B50[*D_8004A7C4];
  sp1C = (f32) (func_801A0D74(arg0) ^ 0);
  func_8019BE9C(6);
  if (sp1C == 0.0f)
  {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_8021CA24);
  }
  func_8019F410(*((s32 *) (((u8 *) (*((void **) (((u8 *) (*((void **) (((u8 *) arg0) + 0x3C)))) + 0x10)))) + 8)));
  if (D_800E83E0[*D_8004A7C4] == 3)
  {
    func_8020C0A4_ovl8();
    func_800A9760(0x10019);
    *((f32 **) (((u8 *) sp18) + 0x88)) = &D_801C446C;
    *((s32 *) (((u8 *) sp18) + 0x8C)) = (s32) (*((s32 *) (((u8 *) (&D_801C446C)) + 0x14)));
    if (((!D_800E1B50) && (!D_800E1B50)) && (!D_800E1B50))
    {
    }
    func_801A2ADC(*((void **) (((u8 *) (&D_801C446C)) + 0x10)));
    D_800E7B20[*D_8004A7C4] = *(*((f32 **) (((u8 *) sp18) + 0x88)));
  }
}

