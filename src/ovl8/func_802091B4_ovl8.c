#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern s32 D_800E9FE0[];

void func_800B1EC8(s32, void *);
s32 func_801A03B4(void);
s32 func_801A0D74(s32);
void func_801A3E80(void);
void func_801ACF84(void);

void func_802091B4_ovl8(s32 arg0) {
    u8 *p;
    s32 *cnt;
    s32 c;

    p = D_800E1B50[*D_8004A7C4];
    if (D_800E9FE0[*D_8004A7C4] != 0) {
        p[0x40] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
        return;
    }
    cnt = &D_800E98E0[*D_8004A7C4];
    c = *cnt;
    if (c == 0) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801ACF84);
    } else {
        *cnt = c - 1;
    }
    if (func_801A0D74(arg0) != 0) {
        if (D_800E9FE0[*D_8004A7C4] == 0) {
            if (D_800DE350[D_800E9C60[*D_8004A7C4]] != 0) {
                D_800E9FE0[D_800E9C60[*D_8004A7C4]] = 1;
            }
        }
    }
    if (func_801A03B4() != 0) {
        if (D_800E9FE0[*D_8004A7C4] == 0) {
            if (D_800DE350[D_800E9C60[*D_8004A7C4]] != 0) {
                D_800E9FE0[D_800E9C60[*D_8004A7C4]] = 1;
            }
        }
    }
}
