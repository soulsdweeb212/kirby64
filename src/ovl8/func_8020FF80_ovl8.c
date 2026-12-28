#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E4390[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern f32 D_800EA6E0[];
void func_800A447C(s32, s32, void *);
void func_8019BB58(void);
extern s32 D_8021CB00;

void func_8020FF80_ovl8(s32 arg0) {
    D_800E8920[*D_8004A7C4] = 0;
    if (D_800E7880[*D_8004A7C4] == 0 || D_800E7880[*D_8004A7C4] == 5) {
        while (D_800E4390[*D_8004A7C4] > 6.2831855f) {
            D_800E4390[*D_8004A7C4] -= 6.2831855f;
        }
        while (D_800E4390[*D_8004A7C4] < 0) {
            D_800E4390[*D_8004A7C4] += 6.2831855f;
        }
        if (D_800E4390[*D_8004A7C4] < 3.1415927f) {
            D_800EA6E0[*D_8004A7C4] = D_800E4390[*D_8004A7C4];
            D_800E6A10[*D_8004A7C4] = -1.0f;
        } else {
            D_800EA6E0[*D_8004A7C4] = 6.2831855f - D_800E4390[*D_8004A7C4];
            D_800E6A10[*D_8004A7C4] = 1.0f;
        }
    } else {
        D_800EA6E0[*D_8004A7C4] = 0.0f;
    }
    if (D_800E7880[*D_8004A7C4] != 0) {
        D_800E4390[*D_8004A7C4] = 0.0f;
    }
    func_8019BB58();
    func_800A447C(D_800E7880[*D_8004A7C4], 6, &D_8021CB00);
}
