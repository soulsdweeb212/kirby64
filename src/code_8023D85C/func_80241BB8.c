#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE510[], D_800E9720[], D_800E98E0[], D_800E9E20[], D_800EA520[], D_800E9AA0[];
extern char D_801ACF84;
extern void D_801A03B4(void);
void func_800B1EC8(s32, void *);
void func_801A0D74(void);
void func_8019D958(u16);

void func_802420A8(void) {
    s32 *p = &D_800E9720[*D_8004A7C4];
    if (*p == 0) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], &D_801ACF84);
        return;
    }
    *p = *p - 1;
}

void func_80241D98(void) {
    s32 *p = &D_800E98E0[*D_8004A7C4];
    if (*p == 0) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], &D_801ACF84);
        return;
    }
    *p = *p - 1;
    func_801A0D74();
    D_801A03B4();
}

void func_80241BB8(s32 a) {
    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800E9AA0[D_800EA520[*D_8004A7C4]]++;
        func_8019D958(((u16 *)D_8004A7C4)[1]);
    }
}
