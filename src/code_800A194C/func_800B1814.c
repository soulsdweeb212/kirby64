#include "common.h"

/* identical to func_800B17B8 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0x3C]; void *unk3C; } S800B143C;
extern s32 *D_8004A7C4;
extern u32 D_800DD8D0[];
extern s32 D_800E7CE0[];
void func_800B143C(S800B143C *);
void func_801D1E98(void);
void func_8019BBEC(void);
void func_8000B6BC(s32);

void func_800B1814(S800B143C *arg0) {
    if (!(D_800DD8D0[*D_8004A7C4] & 0x40) && arg0->unk3C != NULL) {
        func_800B143C(arg0);
        func_801D1E98();
    }
}

void func_800B175C(S800B143C *arg0) {
    if (!(D_800DD8D0[*D_8004A7C4] & 0x40) && arg0->unk3C != NULL) {
        func_8019BBEC();
        func_800B143C(arg0);
    }
}

void func_800B1878(s32 arg0) {
    while (1) {
        func_8000B6BC(0x7FFFFFFF);
    }
}

void func_800B18B4(s32 arg0) {
    if (D_800E7CE0[*D_8004A7C4] != 0) {
        if (--D_800E7CE0[*D_8004A7C4] < 0) {
            D_800E7CE0[*D_8004A7C4] = 0;
        }
    }
}
