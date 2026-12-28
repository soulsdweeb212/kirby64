#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern u8 *D_800E1B50[];
extern f32 D_800E4390[];
extern u8 D_800E7880[];
void func_800A447C(s32, s32, void *);
void func_800B67A8(s32 arg0);

extern s32 D_8021CB68;

void func_80211874_ovl8(s32 arg0) {
    s8 *p = (s8 *)D_800E1B50[*D_8004A7C4];

    D_800DEF90[*D_8004A7C4] = func_800B67A8;
    p[0x38] = -1;
    p[0x39] = -1;
    while (D_800E4390[*D_8004A7C4] > 6.2831855f) {
        D_800E4390[*D_8004A7C4] -= 6.2831855f;
    }
    while (D_800E4390[*D_8004A7C4] < 0.0f) {
        D_800E4390[*D_8004A7C4] += 6.2831855f;
    }
    func_800A447C(D_800E7880[*D_8004A7C4], 2, &D_8021CB68);
}
