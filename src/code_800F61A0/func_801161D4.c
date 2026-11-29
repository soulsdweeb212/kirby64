#include "common.h"

typedef struct { u8 pad[0x40]; f32 f[0x30]; } P;
typedef struct { s32 x; P **arr; } Q;
extern Q *D_80129114[];
extern s32 D_800E5F90;
extern u8 func_80129130[];
void func_80116260(s32 arg0) {
    f32 *g = (f32 *)&func_80129130[0xE0];
    P *p = ((Q *)*(s32 *)&D_80129114)->arr[D_800E5F90 * 4];
    p->f[0] += g[1];
    p->f[1] += g[1];
    p->f[4] += g[3];
    p->f[5] += g[3];
    p->f[8] += g[5];
    p->f[9] += g[5];
}

typedef struct { s32 id; u8 pad[0x48]; u8 **q; } A1;
extern f32 D_800EA6E0[];
void func_80115070(void);
void func_801161D4(A1 *a) {
    u8 *v;
    D_800EA6E0[a->id] = 0.0f;
    v = (u8 *)a->q;
    v[2] |= 2;
    func_80115070();
}

void func_801154F0(void);
void func_80116508(s32 *);
extern s32 D_800D7098;
void func_80116438(s32 *arg0) {
    D_800D7098 = *arg0;
    func_801154F0();
    func_80116508(arg0);
}
