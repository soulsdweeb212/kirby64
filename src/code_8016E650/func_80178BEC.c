#include "common.h"

typedef struct V3 { f32 x, y, z; } V3;
extern void func_800A9864(s32, s32, s32);
extern void func_800AA018(s32);
extern void func_8000B6BC(s32);
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern V3 D_801887C0[];
extern s32 D_80188898;
extern s32 D_8018889C;
extern s32 D_801888A0;

s32 func_80178BE0(s32 a, s32 b) { return a + b + 1; }

void func_80178BEC(s32 arg0, s32 arg1) {
    func_800A9864(D_80188898, 0x1869F, 0x10);
    D_800E25D0[*D_8004A7C4] = D_801887C0[arg1].x;
    D_800E2790[*D_8004A7C4] = D_801887C0[arg1].y;
    D_800E2950[*D_8004A7C4] = D_801887C0[arg1].z;
    func_800AA018(D_8018889C);
    if (D_801888A0 != 0) {
        func_800AA018(D_801888A0);
    }
    while (1) {
        func_8000B6BC(1);
    }
}
