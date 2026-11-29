#include "common.h"

typedef struct G
{
  u32 w0;
  u32 w1;
} G;
extern s32 D_8015A56C;
extern s32 D_8015A670;
extern void func_8015150C(void);
extern void func_801514A0(s32, s32);
void func_8018D7AC(G **g)
{
  func_8015150C();
  func_801514A0(D_8015A56C, D_8015A670);
 { G *p = (*g)++; p->w0 = 0xDB020000; p->w1 = 0x18; } { G *p = (*g)++;
    p->w0 = 0xDC08060A;
    p->w1 = D_8015A670 + 8;
  }
  {
    G *p = (*g)++;
    p->w0 = 0xDC08090A;
    p->w1 = D_8015A670;
  }
}
