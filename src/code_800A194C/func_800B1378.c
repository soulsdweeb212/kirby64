#include "common.h"

void func_800B1C7C(s32);
extern s32 *D_8004A7C4;
extern s32 D_800DD8D0[];
extern void (*D_800DF310[])(s32, s32, f32);
extern void (*D_800DEDD0[])(s32);

void func_800B1378(s32 arg0, s32 arg1, f32 arg2) {
    switch (arg1) {
    case -1:
        D_800DD8D0[*D_8004A7C4] |= 0x40000000;
        break;
    case -2:
        D_800DD8D0[*D_8004A7C4] |= 0x80000000;
        break;
    default:
        if (D_800DF310[*D_8004A7C4] != NULL) {
            D_800DF310[*D_8004A7C4](arg0, arg1, arg2);
        }
        break;
    }
}

void func_800B0D24(s32 arg0) {
    s32 v;
    s32 i;
    func_800B1C7C(arg0);
    i = *D_8004A7C4;
    if (D_800DEDD0[i] != NULL) {
        v = D_800DD8D0[i];
        if (!(v & 1) && !(v & 0x80)) {
            D_800DEDD0[i](arg0);
        }
    }
}
