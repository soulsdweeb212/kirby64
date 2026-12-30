#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800BE500;
extern s32 D_800BE504;
extern s32 D_800BE508;
extern s32 D_800DE510[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E41D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern u8 D_801CA980[];
extern u8 D_801CA840[];
extern u8 D_801CB1FC[];
extern f32 D_801292B0[];
typedef struct 
{
  u32 flags;
  u8 pad4[0x10];
  struct 
  {
    u8 pad[0x12];
    u16 u12;
  } *p14;
} HitBuf;
extern HitBuf D_8012BCA0;
void func_800A7678(s32);
void func_800B1EC8(s32, void *);
void func_80111C4C(void *);
void *func_80111574(void *, s32);
void func_801696F0_ovl5(s32 arg0);
void func_8016B9D4_ovl5(void);
s32 func_8016B74C_ovl5(void);
void func_8016BD24_ovl5(s32);
void func_801A33B8(void *);
void func_801A36CC(void *);
void func_801A38BC(void);
void func_801A3938(void *);
void func_8016B410_ovl5(s32 arg0)
{
  u32 flags;
  if (((D_800BE500 == 4) && (D_800BE504 == 1)) && (D_800BE508 == 0))
  {
    D_801292B0[0] = D_800E25D0[0];
    D_801292B0[1] = D_800E2790[0];
    D_801292B0[2] = D_800E2950[0];
  }
  switch (D_800E98E0[*D_8004A7C4])
  {
    case 0:
      D_800E25D0[*D_8004A7C4] += D_800EA6E0[*D_8004A7C4];
      D_800E2790[*D_8004A7C4] += D_800EA8A0[*D_8004A7C4];
      D_800E2950[*D_8004A7C4] += D_800EAA60[*D_8004A7C4];
 do { } while (0);
      break;

    case 1:

    case 2:

    case 3:

    case 6:
      break;

    case 4:
      func_801A3938(D_801CB1FC);
      func_801A36CC(func_801A38BC);
      func_801A33B8(D_801CA980);
      if (func_8016B74C_ovl5() != 0)
    {
      D_800E98E0[*D_8004A7C4] = 6;
      break;
    }
      flags = D_8012BCA0.flags >> 19;
      if (flags & 0xFFF)
    {
      if (flags & 0x1C0)
      {
        if ((D_8012BCA0.p14 != NULL) && ((D_8012BCA0.p14->u12 == 4) || (D_8012BCA0.p14->u12 == 5)))
        {
          func_800B1EC8(D_800DE510[*D_8004A7C4], func_8016B9D4_ovl5);
          return;
        }
      }
      func_800A7678(0xD7);
      D_800E98E0[*D_8004A7C4] = 5;
      D_800E64D0[*D_8004A7C4] *= 0.8f;
      flags = D_8012BCA0.flags >> 19;
      D_800E3210[*D_8004A7C4] *= 0.8f;
      if (flags & 0x3F)
      {
        D_800E64D0[*D_8004A7C4] = -D_800E64D0[*D_8004A7C4];
      }
      if (flags & 0xFC0)
      {
        D_800E3210[*D_8004A7C4] = -D_800E3210[*D_8004A7C4];
      }
    }
    else
    {
      func_80111C4C(func_80111574(D_801CA840, *D_8004A7C4));
    }
      break;

    case 5:
      D_800E41D0[*D_8004A7C4] = (D_800E17D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 1.5707964f);
      func_8016BD24_ovl5(1);
      break;

  }

  func_801696F0_ovl5(arg0);
}
