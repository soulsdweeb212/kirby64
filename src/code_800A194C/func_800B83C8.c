#include "common.h"

typedef struct { s32 p[4]; s32 f10; } Z;
typedef struct { u8 p[0x3C]; Z *f3C; } Y;
typedef struct { f32 x, y, z; } V3;
extern void func_800A4958(V3 *, s32, V3 *);
extern void func_800B3234(f32, f32, f32);
extern s32 *D_8004A7C4;
extern Y *D_800DE350[];
extern s32 D_800E0D50[];
extern f32 D_800E2090[], D_800E2250[], D_800E2410[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern f32 D_800E2B10[], D_800E2CD0[], D_800E2E90[];
extern s32 D_800E9C60[];

void func_800B83C8(s32 arg0) {
    s32 pad[4];
    s32 z;
    V3 out;
    V3 in;

    z = D_800DE350[D_800E0D50[*D_8004A7C4]]->f3C->f10;
    in.x = D_800E2090[*D_8004A7C4];
    in.y = D_800E2250[*D_8004A7C4];
    in.z = D_800E2410[*D_8004A7C4];
    func_800A4958(&out, z, &in);
    D_800E2B10[*D_8004A7C4] = D_800E25D0[*D_8004A7C4];
    D_800E2CD0[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
    D_800E2E90[*D_8004A7C4] = D_800E2950[*D_8004A7C4];
    D_800E25D0[*D_8004A7C4] = out.x;
    D_800E2790[*D_8004A7C4] = out.y;
    D_800E2950[*D_8004A7C4] = out.z;
    D_800E9C60[*D_8004A7C4] = 1;
    func_800B3234(D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
}
