#include "common.h"

extern s32 *D_8004A7C4;
extern s32 *D_800E1B50[];
void func_80110150(s32);
void func_80111550(s32);
void *func_80111C88(s32, s32);
void func_80111ECC(void *);
typedef struct { char p[0x24]; s32 *f24; } N;
typedef struct { char p[0x8C]; s32 f8c; } M;

void func_801E1B98_ovl14(s32 arg0, s32 arg1) {
    N *n;
    M *o = (M *)D_800E1B50[*D_8004A7C4];
    func_80111550(*D_8004A7C4);
    n = func_80111C88(o->f8c, *D_8004A7C4);
    if (n != 0) {
        if (arg0 != 0) {
            n->f24[2] = arg0;
        }
        func_80111ECC(n);
    }
    func_80110150(arg1);
}
