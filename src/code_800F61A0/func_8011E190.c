#include "common.h"

typedef struct 
{
  u8 pad0[0x48];
  s32 unk48;
  s32 unk4C;
  s32 unk50;
  u8 pad54[0x90 - 0x54];
  s32 unk90;
  s32 unk94;
  s32 unk98;
  s32 unk9C;
} S_D_8012E7C0;
extern S_D_8012E7C0 D_8012E7C0;
void func_8012310C(s32);
extern s32 D_800BE4F0;
void func_8011E190(void)
{
  s32 v;
  v = D_800BE4F0 & 0xFFFFFFFFFFFFFFFF;
  if (v != 0x21)
  {
    if ((v = D_8012E7C0.unk94) != 0)
    {
      func_8012310C(D_8012E7C0.unk90 = v);
    }
    D_8012E7C0.unk9C = 0;
    D_8012E7C0.unk98 = 0;
    D_8012E7C0.unk94 = 0;
  }
}
