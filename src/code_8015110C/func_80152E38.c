#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D6B78;
extern s32 D_800D6B98;
extern s32 D_800DE350[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9E20[];
extern s32 D_8015A8E8[];
extern s32 D_8015C694;
extern s32 D_8015C698;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
s32 func_801521AC(void);
void func_800B1900(u16);
s32 func_80152C34(s32, s32);
void func_800B2340(f32 *, s32, s32);
void func_800B26D8(f32 *, s32, s32);
void func_800A9864(s32, s32, s32);
void func_80152B50(s32, s32);
void func_8000B6BC(s32);
void func_80152E38(s32 arg0)
{
  s32 s7;
  f32 sp50[3];
  f32 sp44[3];
  s32 s0;
  s7 = D_800DE350[*D_8004A7C4];
  if (func_801521AC() == 0)
  {
    func_800B1900(*((u16 *) (((u8 *) D_8004A7C4) + 2)));
  }
  D_800E98E0[*D_8004A7C4] = arg0;
  D_800E9AA0[*D_8004A7C4] = 1;
  s0 = func_80152C34(D_800E98E0[*D_8004A7C4], D_800D6B98);
  func_800B2340(sp50, s0, D_8015C694);
  D_800E25D0[*D_8004A7C4] = sp50[0];
  D_800E2790[*D_8004A7C4] = sp50[1];
  D_800E2950[*D_8004A7C4] = sp50[2];
  func_800B26D8(sp44, s0, D_8015C694);
 do { } while (0);
  D_800E4010[*D_8004A7C4] = sp44[0];
  D_800E41D0[*D_8004A7C4] = sp44[1];
  D_800E4390[*D_8004A7C4] = sp44[2];
  func_800A9864(D_8015A8E8[arg0], 0x1869F, 0x10);
  while (1 & 0xFFFFFFFFFFFFFFFF)
  {
    if ((D_800D6B78 != 1) && (D_800E9E20[D_8015C698] != 0))
    {
      D_800E9AA0[*D_8004A7C4] = 0;
      func_80152B50(s7, arg0);
    }
    func_8000B6BC(1);
  }

}
