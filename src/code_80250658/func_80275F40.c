#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern u8 D_800E7880[];
extern char func_801EFC58[];
typedef struct { s32 a, b; } P;
extern P func_801EFA3C[];
void func_800A447C(s32, s32, void *);
void func_801A3280(void);
void func_8019BAC8(void);

void func_80276378(s32 a) {
    func_801A3280();
    func_8019BAC8();
    func_800A447C(D_800E7880[*D_8004A7C4], 2, func_801EFC58 + 8);
    for (;;) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 1, func_801EFC58 + 0x10);
    }
}

void func_80275F40(s32 i, s32 *x, s32 *y) {
    P *p = &func_801EFA3C[i];
    *x = p->a;
    *y = p->b;
}
