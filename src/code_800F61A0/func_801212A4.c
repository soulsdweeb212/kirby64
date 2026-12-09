#include "common.h"
/* Matched by decomp-permuter: its odd parts (volatile, no-op masks, empty ifs, extra temporaries) do nothing but
   steer IDO's register choice. */

typedef struct 
{
  u8 p0[5];
  u8 f5;
  u8 p6[0x1E];
  s32 f24;
  u8 p28[0x40];
  u16 f68;
  u8 p6A[0x7A];
  s32 fE4;
  s32 fE8;
  s32 fEC;
  s32 fF0;
  u8 pF4[0xC];
  u16 f100;
  u16 f102;
  u16 f104;
  u16 f106;
  u8 p108[0x38];
  union 
  {
    u32 w;
    struct 
    {
      u32 d : 18;
    } bf;
  } f140;
} G;
extern s32 *D_8004A7C4;
extern s32 D_800D6B54;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E7B20[];
extern s32 D_800E7CE0[];
extern s32 D_800E85A0[];
extern f32 D_80129074;
extern G D_8012E7C0;
s32 func_800BBFE0(f32);
void func_8011D40C(void);
void func_801212A4(void)
{
  f32 a[3];
  f32 b[3];
  if (D_800D6B54 == 0)
  {
    a[0] = D_800E2B10[*D_8004A7C4];
    a[1] = D_800E2CD0[*D_8004A7C4];
    a[2] = D_800E2E90[*D_8004A7C4];
    b[0] = D_800E25D0[*D_8004A7C4];
    b[1] = D_800E2790[*D_8004A7C4];
    b[2] = D_800E2950[*D_8004A7C4];
    if (func_8010474C(a, b) != 0)
    {
      if (D_800D6B54 == 0)
      {
        func_8011D40C();
        if (D_800E3210[*D_8004A7C4] > 0.0f)
        {
          D_800E3750[*D_8004A7C4] = 0.0f;
          D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
          D_800E3C90[*D_8004A7C4] = D_80129074;
        }
      }
    }
    else
    {
      if (((((D_8012E7C0.fE4 != 0) && (D_8012E7C0.fE8 != 0)) && (D_8012E7C0.f5 != 0x1D)) && (D_8012E7C0.f100 != 4)) && (D_8012E7C0.f100 != 5))
      {
        func_800BBFE0(-6.0f);
        func_80122F6C(0x16, 0x17);
        return;
      }
      if ((((D_8012E7C0.fEC != 0) && (D_8012E7C0.fF0 != 0)) && (D_8012E7C0.f104 != 2)) && (D_8012E7C0.f106 != 2))
      {
        func_800BBFE0(-6.0f);
        func_80122F6C(0x16, 0x17);
        return;
      }
      if (D_8012E7C0.f140.w != 0)
      {
        if (((((D_800E7B20[*D_8004A7C4] != 0.f) && (D_800E7CE0[*D_8004A7C4] == 0)) && (D_8012E7C0.f5 != 0x1D)) && (D_8012E7C0.f68 == 0)) && (D_8012E7C0.f5 != 0x16))
        {
          if (func_800BBFE0(-1.0f) == 0)
          {
            func_80122F6C(0x16, 0x17);
            return;
          }
          func_80120BCC();
          if (D_8012E7C0.f140.w & 0x40000)
          {
            D_800E85A0[*D_8004A7C4] = 1;
          }
          else
            if (D_8012E7C0.f140.w & 0x80000)
          {
            D_800E85A0[*D_8004A7C4] = -1;
          }
          D_8012E7C0.f24 = 1;
          func_80122F6C(0x14, 0x16);
        }
      }
    }
  }
}
