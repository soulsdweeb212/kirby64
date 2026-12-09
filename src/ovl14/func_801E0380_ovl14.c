#include "common.h"

typedef struct 
{
  s32 f0;
  s32 f4;
} S2;
typedef struct 
{
  f32 f0;
  f32 f4;
} F2;
typedef struct 
{
  u8 pad[0x10];
  s32 f10;
  u8 pad14[0x44];
  s32 f58;
  u8 pad5C[0x54];
  s32 fB0;
} Ob;
typedef struct 
{
  u8 pad[0x8C];
  s32 f8C;
} Ent;
extern s32 *D_8004A7C4;
extern S2 D_800D7098;
extern F2 D_80129210;
extern Ob *D_800DFBD0[];
extern s32 D_800DFF50[];
extern s32 D_800E0D50[];
extern s32 D_800EA360[];
extern Ent *D_800E1B50[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern s32 D_801D8E98;
extern s32 D_801D921C;
extern void func_800A7678(s32);
extern void D_801E19D0(s32, s32, s32);
void func_801E0380_ovl14(s32 arg0)
{
  if (D_800E3210[*D_8004A7C4] == 0.0f)
  {
    if ((D_800D7098.f4++) == 0)
    {
      func_800A7678(0x224);
    }
    D_800D7098.f4 = D_800D7098.f4 % 40;
  }
  D_80129210.f4 += D_800EA8A0[*D_8004A7C4];
 do { if (D_800EAA60[*D_8004A7C4] < D_80129210.f4) { D_80129210.f4 = D_800EAA60[*D_8004A7C4]; } if (D_80129210.f4 < 70.0f) { D_80129210.f4 = 70.0f; } if (D_800EA360[*D_8004A7C4] != 0) { D_800EA6E0[D_800E0D50[*D_8004A7C4]] = D_800E3050[*D_8004A7C4]; } else { D_800EA6E0[D_800E0D50[*D_8004A7C4]] = 0.0f; } } while (0);
  D_800E1B50[*D_8004A7C4]->f8C = (s32) (&D_801D8E98);
  D_801E19D0(D_800DFBD0[*D_8004A7C4]->f10, D_800DFBD0[*D_8004A7C4]->f58, 0);
  if (D_800DFF50[*D_8004A7C4] == 0x103CB)
  {
    D_800E1B50[*D_8004A7C4]->f8C = (s32) (&D_801D921C);
    D_801E19D0(D_800DFBD0[*D_8004A7C4]->fB0, D_800DFBD0[*D_8004A7C4]->fB0, 0);
  }
}
