#include "common.h"

typedef struct { u8 pad[0x4C]; f32 *p; } S;
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E4010[], D_800E41D0[], D_800E4390[];
extern s32 D_800E98E0[];
extern S *D_800E9AA0[];
extern s32 D_8015C714;
extern s32 func_801587CC(s32);
extern void func_800B2340(f32 *, s32, s32);
extern void func_800B26D8(f32 *, s32, s32);

void func_80158CFC(s32 arg0) {
    f32 a[3];
    f32 b[3];
    s32 t;
    s32 pad[2];
    S *s;
    t = D_800E98E0[*D_8004A7C4];
    s = D_800E9AA0[*D_8004A7C4];
    func_800B2340(a, func_801587CC(t), D_8015C714);
    func_800B26D8(b, func_801587CC(D_800E98E0[*D_8004A7C4]), D_8015C714);
    D_800E25D0[*D_8004A7C4] = a[0];
    D_800E2790[*D_8004A7C4] = a[1];
    D_800E2950[*D_8004A7C4] = a[2];
    D_800E4010[*D_8004A7C4] = b[0];
    D_800E41D0[*D_8004A7C4] = b[1];
    D_800E4390[*D_8004A7C4] = b[2];
    if ((t == 2 && s != 0) || t == 6) {
        s->p[1] = a[0];
        s->p[2] = a[1];
        s->p[3] = a[2];
        s->p[4] = b[0];
        s->p[5] = b[1];
        s->p[6] = b[2];
    }
}
