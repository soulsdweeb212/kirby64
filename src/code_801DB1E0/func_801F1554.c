#include "common.h"

extern s32 *D_8004A7C4;
typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; } Hold;
typedef struct { f32 x, y, z; } V;
extern Hold *D_800DFBD0[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E4010[], D_800E41D0[], D_800E4390[];
extern s32 D_801F4D60;
void func_800B2340(V *, s32, s32);
void func_800B26D8(V *, s32, s32);
void func_801F1554(s32 arg0, s32 arg1) {
    V a, b;
    switch (arg1) {
    case 0:
        func_800B2340(&a, D_800DFBD0[D_801F4D60]->f4, D_801F4D60);
        D_800E25D0[*D_8004A7C4] = a.x;
        D_800E2790[*D_8004A7C4] = a.y;
        D_800E2950[*D_8004A7C4] = a.z;
        func_800B26D8(&b, D_800DFBD0[D_801F4D60]->f4, D_801F4D60);
        D_800E4010[*D_8004A7C4] = b.x;
        D_800E41D0[*D_8004A7C4] = b.y;
        D_800E4390[*D_8004A7C4] = b.z;
        break;
    case 1:
        func_800B2340(&a, D_800DFBD0[D_801F4D60]->f8, D_801F4D60);
        D_800E25D0[*D_8004A7C4] = a.x;
        D_800E2790[*D_8004A7C4] = a.y;
        D_800E2950[*D_8004A7C4] = a.z;
        func_800B26D8(&b, D_800DFBD0[D_801F4D60]->f8, D_801F4D60);
        D_800E4010[*D_8004A7C4] = b.x;
        D_800E41D0[*D_8004A7C4] = b.y;
        D_800E4390[*D_8004A7C4] = b.z;
        break;
    case 2:
        func_800B2340(&a, D_800DFBD0[D_801F4D60]->fC, D_801F4D60);
        D_800E25D0[*D_8004A7C4] = a.x;
        D_800E2790[*D_8004A7C4] = a.y;
        D_800E2950[*D_8004A7C4] = a.z;
        func_800B26D8(&b, D_800DFBD0[D_801F4D60]->fC, D_801F4D60);
        D_800E4010[*D_8004A7C4] = b.x;
        D_800E41D0[*D_8004A7C4] = b.y;
        D_800E4390[*D_8004A7C4] = b.z;
        break;
    }
}
