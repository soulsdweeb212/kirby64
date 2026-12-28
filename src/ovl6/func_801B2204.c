#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E2790[];
extern f32 D_800E6F5C[][4];
extern s32 D_800E8920[];
extern f32 D_800EA8A0[];
void func_800B1EC8(s32, void *);
void func_8019F3B0(void);
s32 func_801A0D74(s32);
void func_801B1FD8(s32 arg0);

void func_801B2204(s32 arg0) {
    D_800E2790[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
    if (D_800E6F5C[*D_8004A7C4][0] < 120.0f) {
        D_800DDC50[*D_8004A7C4] = 3;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801B1FD8);
    }
    D_800E8920[*D_8004A7C4] = 0;
    func_801A0D74(arg0);
    func_8019F3B0();
}
