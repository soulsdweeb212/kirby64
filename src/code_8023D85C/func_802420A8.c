#include "common.h"

extern s32 *D_8004A7C4;
extern char D_800DE510[], D_800E9720[], D_800E98E0[];
extern char D_801ACF84;
extern void D_801A03B4(void);
void func_800B1EC8(s32, void *);
void func_801A0D74(void);

void func_802420A8(void) {
    s32 o = *D_8004A7C4 * 4;
    s32 *p = (s32 *)(D_800E9720 + o);
    s32 v = *p;
    if (v == 0) {
        func_800B1EC8(*(s32 *)(D_800DE510 + o), &D_801ACF84);
        return;
    }
    *p = v - 1;
}

void func_80241D98(void) {
    s32 o = *D_8004A7C4 * 4;
    s32 *p = (s32 *)(D_800E98E0 + o);
    s32 v = *p;
    if (v == 0) {
        func_800B1EC8(*(s32 *)(D_800DE510 + o), &D_801ACF84);
        return;
    }
    *p = v - 1;
    func_801A0D74();
    D_801A03B4();
}
