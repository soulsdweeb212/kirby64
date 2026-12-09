#include "common.h"

typedef union { struct { u32 w0, w1; } words; long long force; } Gfx;
extern s32 D_8015A56C;
extern s32 D_8015A670;
extern s32 D_8004A3F8[];
void func_80154E58(void);
void func_8015166C_ovl4(void);
void func_80154BA0_ovl4(Gfx **g)
{
  { Gfx *_g = (Gfx *)((*g)++); _g->words.w0 = 0xDE000000; _g->words.w1 = (u32)func_80154E58; }
  if (D_8015A56C != 0)
  {
    s32 v = D_8004A3F8[3];
    D_8015A670 = v;
    D_8004A3F8[3] = v + 0x18;
    func_8015166C_ovl4();
  }
}
