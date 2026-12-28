#include "common.h"

void pad_801AC4EC(s32 *p) {
    p[0] = 0;
    p[1] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern s32 D_800E8220[];
extern s32 D_800E8060[];
extern char D_801CE020[];

void func_80199568(void);
void func_8019BB58(void);
void func_800A9864(s32, s32, s32);
void func_801A8CDC(void *);
void func_801A96C4(void *);
void func_800A4270(char *, ...);

void func_801AC4EC(void *arg0) {
    D_800E25D0[*D_8004A7C4] = D_800E25D0[D_800E0D50[*D_8004A7C4]];
    D_800E2790[*D_8004A7C4] = D_800E2790[D_800E0D50[*D_8004A7C4]];
    D_800E2950[*D_8004A7C4] = D_800E2950[D_800E0D50[*D_8004A7C4]];
    func_80199568();
    if (D_800E7730[*D_8004A7C4] == 4) {
        if (D_800E77A0[*D_8004A7C4] == 1) {
            func_800A9864(0x10087, 0x23, 0x10);
        }
        if (D_800E77A0[*D_8004A7C4] == 0x13) {
            func_800A9864(0x10094, 0x23, 0x10);
        }
    }
    func_8019BB58();
    switch (D_800E8220[*D_8004A7C4]) {
        case 0: func_801A8CDC(arg0); break;
        case 1: func_801A96C4(arg0); break;
    }
    func_800A4270(D_801CE020, D_800E8060[*D_8004A7C4]);
    while (1);
}
