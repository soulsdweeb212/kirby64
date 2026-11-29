#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DE510[], D_800E8920[], D_800DDFD0[];
extern u32 D_800E83E0[];
extern char *D_800E1B50[];
extern char D_801F3ACC, D_801F4094;
void func_800B1EC8(s32, void *);
void func_801A0D74();
void func_801E28C8(s32);
void func_801DBD38(void);
void D_801BC794(s32);
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AFA14(void);
void func_800B33F4(void *);
s32 func_80110150(s32);
void func_80111550(s32);
void *func_80111C88(s32, s32);
void func_80111ECC(void *);
typedef struct { char p[0x24]; s32 *f24; } N;
typedef struct { char p[0x88]; s32 f88; s32 f8c; } M;

void func_801E03CC(void) {
    s32 i;
    D_800E8920[*D_8004A7C4] = 0;
    func_801A0D74();
    func_801E28C8(0);
    i = *D_8004A7C4;
    if (D_800E83E0[i] == 1) {
        D_800DDC50[i] = 0x12;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DBD38);
    }
}

void func_801E27E8(s32 a) {
    D_800DDFD0[*D_8004A7C4] = 0x11;
    *(char **)(D_800E1B50[*D_8004A7C4] + 0x8C) = &D_801F3ACC;
    *(char **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801F4094;
    func_800B33F4(D_800E1B50);
    func_800AA018(0x10302);
    func_800AA154(0x10303);
    func_8000B6BC(0x1E);
    D_801BC794(8);
    func_800AFA14();
}

s32 func_801E2BD8(s32 arg0, s32 arg1) {
    N *n;
    M *o = (M *)D_800E1B50[*D_8004A7C4];
    if (o->f88 == 0) {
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
    M *o = (M *)D_800E1B50[*D_8004A7C4];
    if (o->f88 == 0) {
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
