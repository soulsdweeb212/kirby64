#include "common.h"

typedef struct V3 { f32 x, y, z; } V3;
typedef struct P2 { s32 a; s32 b; } P2;
extern void func_800A9864(s32, s32, s32);
extern void func_800AA018(s32);
extern void func_800AF27C(void);
extern void func_800AFA14(void);
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern V3 D_801887C0[];
extern s32 D_80188830[];
extern P2 D_80188840[];
extern P2 D_80188860[];

void func_8017890C(s32 arg0, s32 arg1, s32 arg2) {
    func_800A9864(D_80188830[arg2], 0x1869F, 0x10);
    D_800E25D0[*D_8004A7C4] = D_801887C0[arg1].x;
    D_800E2790[*D_8004A7C4] = D_801887C0[arg1].y;
    D_800E2950[*D_8004A7C4] = D_801887C0[arg1].z;
    func_800AA018(D_80188840[arg2].a);
    if (D_80188840[arg2].b != 0) {
        func_800AA018(D_80188840[arg2].b);
    }
    func_800AF27C();
    func_800AA018(D_80188860[arg2].a);
    if (D_80188860[arg2].b != 0) {
        func_800AA018(D_80188860[arg2].b);
    }
    func_800AFA14();
}
