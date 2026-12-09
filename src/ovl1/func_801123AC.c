#include "common.h"

typedef struct { u8 pad[0x40]; f32 f40, f44, f48, f4c, f50, f54, f58, f5c; } T;
typedef struct { f32 x, y, z; } V3_23AC;
typedef struct { V3_23AC rot; V3_23AC scale; } Xf_23AC;
typedef struct { f32 unk0; V3_23AC pos; Xf_23AC xf; } A_23AC;
extern T *D_8012D934;
f32 func_80035810(f32);
f32 func_8002D6E0(f32);

void func_801123AC(A_23AC *a) {
    s32 pad[1];
    Xf_23AC *xf;
    f32 s;
    f32 c;

    xf = &a->xf;
    s = func_80035810(a->xf.scale.z);
    c = func_8002D6E0(a->xf.scale.z);
    D_8012D934->f40 = xf->scale.x * c;
    D_8012D934->f44 = xf->scale.x * s;
    D_8012D934->f48 = xf->scale.y * c;
    D_8012D934->f4c = xf->scale.y * s;
    if (xf->scale.x > 0.0f) {
        D_8012D934->f50 = c;
        D_8012D934->f54 = s;
    } else {
        D_8012D934->f50 = -c;
        D_8012D934->f54 = -s;
    }
    D_8012D934->f58 = -D_8012D934->f50;
    D_8012D934->f5c = -D_8012D934->f54;
}
