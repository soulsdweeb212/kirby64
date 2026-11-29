#include "common.h"

/* identical to func_801E03CC (matched), with its names changed by decompdecomp */
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DE510[], D_800E8920[];
extern u32 D_800E83E0[];
extern char *D_800E1B50[];
void func_800B1EC8(s32, void *);
void func_801A0D74();
void func_801E28C8(s32);
void func_801DBD38(void);
s32 func_80110150(s32);
void func_80111550(s32);
void *func_80111C88(s32, s32);
void func_80111ECC(void *);
typedef struct { char p[0x24]; s32 *f24; } N;
typedef struct { char p[0x88]; s32 f88; s32 f8c; } M;

void func_801E1FD8(void) {
    D_800E8920[*D_8004A7C4] = 0;
    func_801A0D74();
    func_801E28C8(0);
    if (D_800E83E0[*D_8004A7C4] == 1) {
        D_800DDC50[*D_8004A7C4] = 0x12;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DBD38);
    }
}

s32 func_801E2BD8(s32 arg0, s32 arg1) {
    N *n;
    s32 v;
    M *o = (M *)D_800E1B50[*D_8004A7C4];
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
    N *n;
    s32 v;
    M *o = (M *)D_800E1B50[*D_8004A7C4];
    v = o->f88;
    if (v == 0) {
        return 0;
    }
    func_80111550(*D_8004A7C4);
    n = func_80111C88(o->f8c, *D_8004A7C4);
    if (n != 0) {
        if (arg0 != 0) {
            n->f24[2] = arg0;
            n->f24[12] = arg0;
        }
        func_80111ECC(n);
    }
    return func_80110150(arg1);
}
