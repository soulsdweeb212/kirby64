#include "common.h"

typedef struct 
{
  s32 a;
  s32 b;
} S801875F0;
s32 func_80018A44(s32);
void func_800A7678(s32);
extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern s32 D_800E9FE0[];
extern S801875F0 D_801875F0[];
extern s32 D_8018E998[];
extern s32 D_8018ECA8[];
void func_801721CC(s32 arg0)
{
  s32 idx = D_8018ECA8[arg0];
  if (D_8018E998[arg0] == 0x50)
  {
    func_800A7678(0xBA);
    D_800E9FE0[*D_8004A7C4] = 1;
    D_800E9C60[*D_8004A7C4] = D_800E9FE0[*D_8004A7C4];
    D_8018E998[arg0] += 1;
  }
  else
  {
    func_800A7678(0xBA);
    D_800E9FE0[*D_8004A7C4] = 2;
    D_800E9C60[*D_8004A7C4] = D_800E9FE0[*D_8004A7C4];
    D_8018E998[arg0] += 2;
  }
  D_800E98E0[*D_8004A7C4] = (D_801875F0[idx].a + func_80018A44(D_801875F0[idx].b)) * 0.5f;
}
