#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DD710[];
extern s32 D_800DDC50[];
extern s32 D_800E0D50[];
extern f32 D_800E10D0[];
extern f32 D_800E1290[];
extern f32 D_800E1450[];
extern s32 D_801245C0;
void func_800A447C(s32, s32, void *);

void func_800FD330(s32 arg0) {
    if (D_800DD710[D_800E0D50[*D_8004A7C4]] != -1) {
        D_800E10D0[*D_8004A7C4] = D_800E10D0[D_800E0D50[*D_8004A7C4]];
        D_800E1290[*D_8004A7C4] = D_800E1290[D_800E0D50[*D_8004A7C4]];
        D_800E1450[*D_8004A7C4] = D_800E1450[D_800E0D50[*D_8004A7C4]];
    }
    func_800A447C(D_800DDC50[*D_8004A7C4], 1, &D_801245C0);
}
