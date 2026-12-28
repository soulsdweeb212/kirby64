#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
extern f32 D_800E6A10[];
extern s32 D_800E83E0[];
extern f32 D_800E9020[];
extern f32 D_800EA8A0[];
void func_800FD570(s32, s32, f32, f32, f32);
void func_8019F3B0(void);

extern f32 D_801CE2E0;
extern f32 D_801CE2E4;
extern f32 D_801CE2E8;

void func_801B294C(s32 arg0) {
    s32 *idx = D_8004A7C4;

    D_800E2790[*idx] = D_800EA8A0[*idx];
    if (D_800E9020[*idx] != 0.0f) {
        D_800E9020[*idx] += (D_800E6A10[*idx] == 1.0f) ? D_801CE2E0 : D_801CE2E4;
        if (((D_800E9020[*idx] < 0) ? -D_800E9020[*idx] : D_800E9020[*idx]) < D_801CE2E8) {
            D_800E9020[*idx] = 0.0f;
        }
    }
    func_8019F3B0();
    if (D_800E83E0[*D_8004A7C4] == 1) {
        func_800FD570(0, 3, 0.0f, 0.0f, 0.0f);
    }
}
