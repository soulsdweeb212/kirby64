#include "common.h"

typedef struct S500 {
    s32 p0;
    s32 p4;
    s32 u8;
    s32 uC;
} S500;
extern s32 D_800F4D18;
extern s32 D_800F6170[];
extern s32 D_800F4D48[];
extern s32 D_800F4D20[];
extern u32 D_800F5770[10][64];
extern u32 D_800F4D70[10][64];
extern char D_800D5310[];
extern char D_800D53DC[];
extern char D_800D5408[];
extern char D_800D5434[];
extern char D_800D5460[];
extern s32 D_800D6BB0;
extern s32 D_800D6E54;
extern s32 D_800D6E90;
extern s32 D_800D6EC4;
extern s32 D_800D6F3C;
extern s32 D_800F6198;
extern s32 D_800E98E0[];
extern S500 D_800ED500;
extern char D_800ED510[];
extern s32 func_800AEC70(s32, s32, s32);
extern s32 func_800AEA64(s32, s32, s32);
extern s32 func_800F8560(void);
extern void func_800BDFB8(void *, s32, s32);
extern s32 func_800A8934(s32, s32, s32, void *);
extern void func_800BDF2C(void);
extern void func_800BDE0C(s32);
extern void func_80002B7C(void (*)(s32));

s32 func_800BE098(void) {
    s32 i;
    s32 *p;
    s32 *q;
    s32 id;
    s32 j;
    s32 mode;

    D_800F4D18 = 2;
    for (i = 0; i < 10; i++) {
        D_800F6170[i] = 0;
        D_800F4D48[i] = 0;
        D_800F4D20[i] = 0;
        j = 0; do { D_800F5770[i][j] = 0xFFFE7961; D_800F4D70[i][j] = 0; j++; } while (j != 64);
    }
    id = func_800AEC70(0x26, 0x4A, 0x50);
    if (func_800F8560() != 9) {
        func_800BDFB8(D_800D5310, D_800D6BB0 * 10, 8);
    } else {
        D_800D6E54 = 0;
        D_800D6E90 = D_800D6E54;
        func_800BDFB8(D_800D5310, D_800D6BB0 * 10, 10);
    }
    func_800BDFB8(D_800D53DC, D_800D6BB0 * 2, 2);
    func_800BDFB8(D_800D5408, D_800D6BB0 * 2, 2);
    func_800BDFB8(D_800D5434, D_800D6BB0 * 2, 2);
    func_800BDFB8(D_800D5460, D_800D6BB0 * 10, 10);
    mode = func_800A8934(0x50001, 0, 0x10, &D_800ED500);
    D_800ED500.u8 += (s32)D_800ED510;
    D_800ED500.uC += (s32)D_800ED510;
    D_800F6198 = 0;
    D_800D6EC4 = 0;
    mode = D_800D6F3C;
    if (mode == 4 || mode == 3) {
        D_800F6198 = 1;
        id = func_800AEA64(0x2D, 0x4A, 0x50);
        D_800E98E0[id] = 0;
    }
    func_800BDF2C();
    func_800BDE0C(0);
    func_80002B7C(func_800BDE0C);
    return id;
}
