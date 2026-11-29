#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern u8 D_800E7880[];
extern char D_801F43F0[], D_801F43FC[];
extern f32 D_800E2790[];
extern s32 D_800EC2E0[];
void func_800A447C(s32, s32, void *);
void func_8019B9B0(void);
s32 D_801AE7E0(s32);

void func_801E2D40(s32 a) {
    func_8019B9B0();
    func_800A447C(D_800E7880[*D_8004A7C4], 3, D_801F43F0);
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 1, D_801F43FC);
    }
}

void func_801E2DD8(s32 a) {
    func_8019B9B0();
    func_800A447C(D_800E7880[*D_8004A7C4], 3, D_801F43F0);
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 1, D_801F43FC);
    }
    return;
}

void func_801EF15C(s32 arg0) {
    s32 v;
    switch (arg0) {
        case 1:
            v = D_801AE7E0(8);
            if (v != -1) {
                D_800EC2E0[v] = 0;
            }
            break;
        case 2:
            v = D_801AE7E0(9);
            if (v != -1) {
                D_800E2790[v] -= 15.0f;
            }
            break;
        case 3:
            v = D_801AE7E0(8);
            if (v != -1) {
                D_800EC2E0[v] = 1;
            }
            break;
    }
}
