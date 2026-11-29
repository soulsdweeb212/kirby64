#include "common.h"

typedef struct { u8 pad[0x10]; s32 f10; } H;
typedef struct { u8 pad[0x3C]; H *f3C; } P;
extern s32 *D_8004A7C4;
extern P *D_800DE350[];
extern s32 D_800E0D50[], D_800EA520[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E4010[], D_800E41D0[], D_800E4390[];
extern void func_800B26D8(f32 *, s32, s32);
extern void func_800B3234(f32, f32, f32);
void func_801D184C(s32 arg0) {
    s32 f;
    f32 v[3];
    f = D_800DE350[D_800E0D50[*D_8004A7C4]]->f3C->f10;
    if (D_800EA520[*D_8004A7C4] != 0) {
        D_800E25D0[*D_8004A7C4] = D_800E25D0[D_800E0D50[*D_8004A7C4]];
        D_800E2790[*D_8004A7C4] = D_800E2790[D_800E0D50[*D_8004A7C4]];
        D_800E2950[*D_8004A7C4] = D_800E2950[D_800E0D50[*D_8004A7C4]];
        func_800B26D8(v, f, D_800E0D50[*D_8004A7C4]);
        D_800E4010[*D_8004A7C4] = v[0];
        D_800E41D0[*D_8004A7C4] = v[1];
        D_800E4390[*D_8004A7C4] = v[2];
        func_800B3234(D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
    }
}
