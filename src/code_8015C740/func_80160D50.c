#include "common.h"

typedef struct V3 { f32 x, y, z; } V3;
extern void func_800B2340(V3 *, s32, s32, s32);
extern void func_800B26D8(V3 *, s32, s32);
extern s32 func_80160A78(s32);
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E4010[], D_800E41D0[], D_800E4390[];
extern s32 D_800E98E0[];
extern s32 D_8018E030[];

void func_80160D50(s32 arg0) {
    s32 sp3C;
    V3 sp30;
    V3 sp24;
    s32 sp20;

    sp3C = D_800E98E0[*D_8004A7C4];
    sp20 = func_80160A78(sp3C);
    func_800B2340(&sp30, sp20, D_8018E030[sp3C], sp3C);
    D_800E25D0[*D_8004A7C4] = sp30.x;
    D_800E2790[*D_8004A7C4] = sp30.y;
    D_800E2950[*D_8004A7C4] = sp30.z;
    func_800B26D8(&sp24, sp20, D_8018E030[sp3C]);
    D_800E4010[*D_8004A7C4] = sp24.x;
    D_800E41D0[*D_8004A7C4] = sp24.y;
    D_800E4390[*D_8004A7C4] = sp24.z;
}
