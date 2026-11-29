#include "common.h"

void func_800B1C7C(s32);
extern s32 *D_8004A7C4;
extern s32 D_800DD8D0[];
extern void (*D_800DEDD0[])(s32);

void func_800B0D24(s32 arg0) {
    s32 v;
    func_800B1C7C(arg0);
    if (D_800DEDD0[*D_8004A7C4] != NULL) {
        v = D_800DD8D0[*D_8004A7C4];
        if (!(v & 1) && !(v & 0x80)) {
            D_800DEDD0[*D_8004A7C4](arg0);
        }
    }
}
