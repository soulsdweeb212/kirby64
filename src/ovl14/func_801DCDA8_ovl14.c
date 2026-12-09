#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad[0x1C]; f32 f1C, f20, f24; } C;
typedef struct { u8 pad0[4]; C *p4; C *p8; } Ob;
extern s32 *D_8004A7C4;
extern Ob **D_800DFBD0[];
extern s32 D_800E0D50[];
extern u8 D_800E7880[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern s32 D_801E6500[], D_801E6508[];
extern f32 D_801E6824;
extern void func_800A4794(V3 *, s32);
extern void func_800AFBB4(s32, s32 *);

void func_801DCDA8_ovl14(s32 arg0) {
    V3 a, b;
    f32 d, e;
    s32 k = D_800E7880[*D_8004A7C4] - 7;
    func_800A4794(&a, ((s32 *)D_800DFBD0[D_800E0D50[*D_8004A7C4]])[D_801E6500[k]]);
    if (a.z < -80.0f) {
        func_800AFBB4(0, D_8004A7C4);
        return;
    }
    func_800AFBB4(1, D_8004A7C4);
    D_800E25D0[*D_8004A7C4] = a.x;
    D_800E2790[*D_8004A7C4] = 3.0f;
    D_800E2950[*D_8004A7C4] = a.z;
    if (80.0f < D_800E2950[*D_8004A7C4]) {
        D_800E2950[*D_8004A7C4] = 80.0f;
    }
    ((Ob *)D_800DFBD0[*D_8004A7C4])->p4->f1C = 0.0f;
    ((Ob *)D_800DFBD0[*D_8004A7C4])->p4->f20 = 0.0f;
    ((Ob *)D_800DFBD0[*D_8004A7C4])->p4->f24 = 0.0f;
    func_800A4794(&b, ((s32 *)D_800DFBD0[D_800E0D50[*D_8004A7C4]])[D_801E6508[k]]);
    d = a.z - b.z;
    if (a.z == b.z) {
        d = D_801E6824;
    }
    e = (a.z + 80.0f) / d;
    ((Ob *)D_800DFBD0[*D_8004A7C4])->p8->f1C = (b.x - a.x) * e;
    ((Ob *)D_800DFBD0[*D_8004A7C4])->p8->f20 = 0.0f;
    ((Ob *)D_800DFBD0[*D_8004A7C4])->p8->f24 = (b.z - a.z) * e;
}
