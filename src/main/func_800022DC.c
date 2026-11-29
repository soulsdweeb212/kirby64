#include "common.h"

typedef struct O { s32 w0; u8 p4[4]; s32 st; u8 pC[0xC]; s32 k18; s32 k1C; s32 k20; u8 p24[0x48]; s32 k6C; } O;
extern O *D_80048B8C;
extern O *D_80048B90;
extern O *D_80048B94;
extern O *D_80048BA4;
extern s32 D_80048C5C;
extern void (*D_80048CE4)(s32);
void func_80000DC4(O *);
void func_80001774(s32);
void func_80001E20(void);
void func_80001FAC(void);
void func_8002D2F0(s32, s32, s32);
void func_8002D9BC(void *);
void func_8002DB4C(void *);

void func_800022DC(void) {
    O *a3;
    if (D_80048B8C != 0 && D_80048B8C->k18 == 2) {
        if (D_80048B8C->w0 == 1) {
            if (D_80048B8C->k6C != 0) {
                if (D_80048CE4 != 0) {
                    if (D_80048B8C->k6C == -1) {
                        D_80048CE4(D_80048C5C);
                    } else {
                        D_80048CE4(D_80048B8C->k6C);
                    }
                }
                func_80001774(D_80048B8C->k6C);
            }
            if (D_80048B8C->k20 != 0) {
                func_8002D2F0(D_80048B8C->k20, D_80048B8C->k1C, 0);
            }
            if (D_80048B8C->st == 4) {
                func_8002D9BC((char *)D_80048B90 + 0x28);
                func_8002DB4C((char *)D_80048B90 + 0x28);
                D_80048B90->st = 2;
            }
        }
        D_80048B8C = 0;
        func_80001E20();
        return;
    }
    if (D_80048BA4 != 0) {
        if (D_80048BA4->k6C != 0) {
            if (D_80048CE4 != 0) {
                if (D_80048BA4->k6C == -1) {
                    D_80048CE4(D_80048C5C);
                } else {
                    D_80048CE4(D_80048BA4->k6C);
                }
            }
            func_80001774(D_80048BA4->k6C);
        }
        if (D_80048BA4->k20 != 0) {
            func_8002D2F0(D_80048BA4->k20, D_80048BA4->k1C, 0);
        }
        D_80048BA4 = 0;
        func_80001FAC();
        return;
    }
    if (D_80048B94 != 0 && D_80048B94->k18 == 2) {
        if (D_80048B94->w0 == 1) {
            if (D_80048B94->k6C != 0) {
                if (D_80048CE4 != 0) {
                    if (D_80048B94->k6C == -1) {
                        D_80048CE4(D_80048C5C);
                    } else {
                        D_80048CE4(D_80048B94->k6C);
                    }
                }
                func_80001774(D_80048B94->k6C);
            }
            if (D_80048B94->k20 != 0) {
                func_8002D2F0(D_80048B94->k20, D_80048B94->k1C, 0);
            }
            func_80000DC4(D_80048B94);
        }
        func_80001E20();
    }
}
