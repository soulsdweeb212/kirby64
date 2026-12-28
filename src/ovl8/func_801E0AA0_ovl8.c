#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s8 *D_800E1B50[];
extern u8 D_800E7880[];
extern s32 D_800E8AE0[];
extern s32 D_8021BE20;
extern s32 D_8021BE28;
void func_800A447C(s32, s32, void *);
void func_800B6FD8(void);
void func_801A0D50(void *);
void func_801A6C10(s32 arg0);
void func_801E0BF8_ovl8(void);
void func_801E0CC4_ovl8(void);

void func_801E0AA0_ovl8(s32 arg0) {
    s8 *p;

    p = D_800E1B50[*D_8004A7C4];
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        D_800DDC50[*D_8004A7C4] = -1;
        func_801A6C10(arg0);
    }
    D_800DEF90[*D_8004A7C4] = func_800B6FD8;
    D_800DF150[*D_8004A7C4] = func_801E0CC4_ovl8;
    func_801A0D50(func_801E0BF8_ovl8);
    p[0x42] = 2;
    p[0x38] = -1;
    p[0x39] = -1;
    func_800A447C(D_800E7880[*D_8004A7C4], 2, &D_8021BE20);
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 9, &D_8021BE28);
    }
}
