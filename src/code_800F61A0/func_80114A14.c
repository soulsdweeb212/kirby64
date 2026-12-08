#include "common.h"

typedef struct { s32 a, b, c, d; } Q;
typedef struct { s32 a, b, c; } T;
typedef struct { u16 id; u16 p2; u16 p4; u16 p6; } R;
typedef struct { u16 v; u8 pad[0x12]; } E;
typedef struct { s32 f0; E *f4; s32 f8; T *fC; u32 f10; Q *f14; u32 f18; u16 *f1C; u8 p20[4]; R *f24; u32 f28; } A;
typedef struct { u8 b0, b1, b2, b3; A *f4; Q *f8; T *fC; s32 f10; s32 *f14; u8 p18[0x40]; u8 f58[0x40]; s32 f98; u8 pad[0x1C]; } S;
typedef struct { u8 p[0x48]; void *f48; S *f4C; } O;
typedef struct { f32 x, y, z; } F3;
extern s32 D_8012D940;
extern S D_8012D948[];
extern O *D_800DE350[];
extern f32 D_800E25D0[], D_800E2B10[], D_800E2790[], D_800E2CD0[], D_800E2950[], D_800E2E90[];
extern void func_80114E80();
s32 func_800A8358();
s32 func_800AEC08();
void func_80112CD4();

s32 func_80114A14(A *arg0, F3 *arg1, s32 arg2) {
    s32 idx;
    S *s;
    u32 i, j;
    s = &D_8012D948[D_8012D940];
    arg0->f0 = 1;
    s->b0 = D_8012D940;
    s->b3 = arg2;
    s->b2 = 0;
    s->f98 = 0;
    idx = func_800AEC08(0x1D, 0x1E, 0x3C);
    s->b1 = idx;
    D_800DE350[idx]->f4C = s;
    D_800DE350[idx]->f48 = func_80114E80;
    s->f4 = arg0;
    s->f8 = arg0->f14;
    s->fC = arg0->fC;
    arg0->f14 = (Q *)func_800A8358((arg0->f18 << 4) | 3);
    arg0->fC = (T *)func_800A8358((arg0->f10 * 0xC) | 3);
    s->f10 = func_800A8358(arg0->f10 | 3);
    for (j = 1; j < arg0->f18; j++) {
        arg0->f14[j] = s->f8[j];
    }
    s->f14 = (s32 *)func_800A8358((arg0->f18 * 4) | 3);
    for (i = 1; i < arg0->f18; i++) {
        for (j = 1; j < arg0->f28; j++) {
            if (arg0->f24[j].id == i) break;
        }
        if (arg0->f24[j].p6 != 0) {
            s->f14[i] = (s32)&arg0->fC[arg0->f4[arg0->f1C[arg0->f24[j].p6] & 0x7FFF].v];
        }
    }
    D_800E2B10[idx] = D_800E25D0[idx] = arg1->x;
    D_800E2CD0[idx] = D_800E2790[idx] = arg1->y;
    D_800E2E90[idx] = D_800E2950[idx] = arg1->z;
    func_80112CD4(idx, s->f58);
    D_8012D940++;
    return idx;
}
