#include "common.h"

typedef struct V3 { f32 x, y, z; } V3;
extern void func_800B2340(V3 *, s32, s32);
extern void func_800B26D8(V3 *, s32, s32);
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E4010[], D_800E41D0[], D_800E4390[];
extern s32 D_800E98E0[];
extern s32 *D_800DFBD0[];
extern s32 D_801868FC;
extern s32 D_8018E040[];

void func_80161078(s32 arg0) {
    s32 v;
    V3 sp30;
    V3 sp24;
    s32 a;

    v = D_800E98E0[*D_8004A7C4];
    a = D_800DFBD0[D_8018E040[v]][D_801868FC];
    func_800B2340(&sp30, a, D_8018E040[v]);
    D_800E25D0[*D_8004A7C4] = sp30.x;
    D_800E2790[*D_8004A7C4] = sp30.y;
    D_800E2950[*D_8004A7C4] = sp30.z;
    func_800B26D8(&sp24, a, D_8018E040[v]);
    D_800E4010[*D_8004A7C4] = sp24.x;
    D_800E41D0[*D_8004A7C4] = sp24.y;
    D_800E4390[*D_8004A7C4] = sp24.z;
}
