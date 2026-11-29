#include "common.h"

extern s32 *D_8004A7C4;
extern char *D_800E1B50[];
s32 func_80110150(s32);
void func_80111550(s32);
void *func_80111C88(s32, s32);
void func_80111ECC(void *);
typedef struct { char p[0x24]; s32 *f24; } N;
typedef struct { char p[0x88]; s32 f88; s32 f8c; } M;

s32 func_801E2BD8(s32 arg0, s32 arg1) {
    N *n;
    M *o;
    s32 v;
    o = (M *)D_800E1B50[*D_8004A7C4];
    v = o->f88;
    if (v == 0) {
        return 0;
    }
    func_80111550(*D_8004A7C4);
    n = func_80111C88(o->f8c, *D_8004A7C4);
    if (n != 0) {
        if (arg0 != 0) {
            n->f24[2] = arg0;
        }
        func_80111ECC(n);
    }
    return func_80110150(arg1);
}

s32 func_801E2C78(s32 arg0, s32 arg1) {
    M *o = (M *)D_800E1B50[*D_8004A7C4];
    s32 v;
    v = o->f88;
    if (v == 0) {
        return 0;
    }
    func_80111550(*D_8004A7C4);
    {
        N *n = func_80111C88(o->f8c, *D_8004A7C4);
        if (n != 0) {
            if (arg0 != 0) {
                n->f24[2] = arg0;
                n->f24[12] = arg0;
            }
            func_80111ECC(n);
        }
    }
    return func_80110150(arg1);
}
