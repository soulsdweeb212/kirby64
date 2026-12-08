#include "common.h"

extern char D_801860A8[];
typedef struct
{
  u32 w0;
  u32 w1;
} G;

void func_8016534C(G **a);

extern s32 D_8018E2A0[];
extern void *D_800DE350[];
extern f32 D_800E2790[];
extern s32 D_800E98E0[];

s32 func_801658C4(s32 arg0);

s32 func_80165900(s32 arg0) {
    if (D_800E2790[D_8018E2A0[arg0]] < 0.0f) {
        return 0;
    }
    return 1;
}

