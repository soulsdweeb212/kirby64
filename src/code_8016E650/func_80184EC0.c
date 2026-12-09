#include "common.h"

#define F(i) (((f32 *)D_8018D3E8)[i])

extern s32 *D_8004A7C4;
extern s32 D_800DF310[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_8018C300[3];
extern s32 D_8018D3E8[];
void func_800A9088(s32);
void func_800AA018(s32);
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_80184EC0(s32 *arg0)
{

  f32 step;
  f32 t;
  s32 i;
  func_800A9088(D_8018D3E8[0]);
  D_800E25D0[*D_8004A7C4] = F(10) + D_8018C300[0];
  D_800E2790[*D_8004A7C4] = F(11) + D_8018C300[1];
  D_800E2950[*D_8004A7C4] = F(12) + D_8018C300[2];
  if (D_8018D3E8[1] != 0)
  {
    func_800AA018(D_8018D3E8[1]);
  }
  if (D_8018D3E8[2] != 0)
  {
    func_800AA018(D_8018D3E8[2]);
  }
  arg0[0x48 / 4] = 0;
  D_800DF310[*D_8004A7C4] = 0;
  D_800E4010[*D_8004A7C4] = (F(7) * 3.1415927f) / 180.0f;
  D_800E41D0[*D_8004A7C4] = (F(8) * 3.1415927f) / 180.0f;
  D_800E4390[*D_8004A7C4] = (F(9) * 3.1415927f) / 180.0f;
  D_800E4550[*D_8004A7C4] = 0.0f;
  D_800E4710[*D_8004A7C4] = 0.0f;
  D_800E48D0[*D_8004A7C4] = 0.0f;
  step = F(3) / 4;
  for (i = 0; i != 4; i++)
  {
    D_800E4550[*D_8004A7C4] += step;
    D_800E4710[*D_8004A7C4] += step;
    D_800E48D0[*D_8004A7C4] += step;
    func_8000B6BC(1);
  }

  t = F(3);
  D_800E4550[*D_8004A7C4] = t;
  D_800E4710[*D_8004A7C4] = t;
  D_800E48D0[*D_8004A7C4] = t;
  func_800AFA14();
}

