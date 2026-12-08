#include "common.h"

typedef struct {
    s32 f0;
    s32 f4;
} Unk800A94F4;
unsigned int func_800A8578(s32, Unk800A94F4 *, s32);
Unk800A94F4 *func_800A94F4(void);
extern s32 *D_8004A7C4;
extern s32 D_800DF690[];
extern s32 D_800DF850[];
extern s32 D_800DFF50[];
extern s32 D_800E0110[];

s32 func_800A9B48(s32 arg0) {
    s32 ret;
    s32 *slot;
    Unk800A94F4 *v;
    s32 *p;

    v = func_800A94F4();
    ret = v->f4;
    if (ret != 0) {
        if (D_800DF850[*D_8004A7C4] != -1) {
            func_800A8578(D_800DF850[*D_8004A7C4] | 2, v, ret);
        }
        D_800DF850[*D_8004A7C4] = (s32)v;
        D_800E0110[*D_8004A7C4] = arg0;
    } else {
        if (D_800DF690[*D_8004A7C4] != -1) {
            func_800A8578(D_800DF690[*D_8004A7C4] | 2, v, ret);
        }
        D_800DF690[*D_8004A7C4] = (s32)v;
        D_800DFF50[*D_8004A7C4] = arg0;
    }
    return ret;
}
