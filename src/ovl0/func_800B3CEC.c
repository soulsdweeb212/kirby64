#include "common.h"
typedef struct S1C
{
  u8 p[0x1C];
  u32 x1C;
} S1C;
extern u32 *D_8004A7C4;
extern S1C *D_800DF4D0[];
extern void **D_800DFBD0[];
extern u32 D_800E0D50[];
extern u32 D_800E0F10[];
extern f32 D_800E2090[];
extern f32 D_800E2250[];
extern f32 D_800E2410[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4A90[];
extern f32 D_800E4C50[];
extern f32 D_800E4E10[];
void func_800B2340(f32 *, void *, u32);
void func_800B26D8(f32 *, void *, u32);

#define TWO_PI 6.2831855f

void func_800B3CEC(void)
{
  f32 a[3];
  f32 b[3];
  S1C *s;

  s = D_800DF4D0[D_800E0D50[*D_8004A7C4]];
  if (s->x1C >= D_800E0F10[*D_8004A7C4])
  {
    func_800B2340(a, D_800DFBD0[D_800E0D50[*D_8004A7C4]][D_800E0F10[*D_8004A7C4]], D_800E0D50[*D_8004A7C4]);
    func_800B26D8(b, D_800DFBD0[D_800E0D50[*D_8004A7C4]][D_800E0F10[*D_8004A7C4]], D_800E0D50[*D_8004A7C4]);
    D_800E2090[*D_8004A7C4] += D_800E3050[*D_8004A7C4];
    D_800E25D0[*D_8004A7C4] = a[0] + D_800E2090[*D_8004A7C4];
    D_800E4010[*D_8004A7C4] = b[0] + D_800E4A90[*D_8004A7C4];
    if (D_800E4010[*D_8004A7C4] >= TWO_PI) {
        D_800E4010[*D_8004A7C4] -= TWO_PI;
    } else if (D_800E4010[*D_8004A7C4] < 0.0f) {
        D_800E4010[*D_8004A7C4] += TWO_PI;
    }
    D_800E2250[*D_8004A7C4] += D_800E3210[*D_8004A7C4];
    D_800E2790[*D_8004A7C4] = a[1] + D_800E2250[*D_8004A7C4];
    D_800E41D0[*D_8004A7C4] = b[1] + D_800E4C50[*D_8004A7C4];
    if (D_800E41D0[*D_8004A7C4] >= TWO_PI) {
        D_800E41D0[*D_8004A7C4] -= TWO_PI;
    } else if (D_800E41D0[*D_8004A7C4] < 0.0f) {
        D_800E41D0[*D_8004A7C4] += TWO_PI;
    }
    D_800E2410[*D_8004A7C4] += D_800E33D0[*D_8004A7C4];
    D_800E2950[*D_8004A7C4] = a[2] + D_800E2410[*D_8004A7C4];
    D_800E4390[*D_8004A7C4] = b[2] + D_800E4E10[*D_8004A7C4];
    if (D_800E4390[*D_8004A7C4] >= TWO_PI) {
        D_800E4390[*D_8004A7C4] -= TWO_PI;
    } else if (D_800E4390[*D_8004A7C4] < 0.0f) {
        D_800E4390[*D_8004A7C4] += TWO_PI;
    }
  }
}
