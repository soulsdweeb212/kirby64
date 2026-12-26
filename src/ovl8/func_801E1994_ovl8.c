#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6850[];
extern f32 D_800E6BD0[];
extern f32 D_800E6F5C[][4];
extern s32 D_800E9AA0[];
extern f32 D_800EA8A0[];
extern s32 D_8012E850;
void func_800B1EC8(s32, void *);
void func_801E0BF8_ovl8(void);
void func_801E2548_ovl8(s32 arg0);

#define I (*D_8004A7C4)
#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_801E1994_ovl8(s32 arg0) {
    if (ABS(D_800E64D0[I]) == D_800E6850[I]) {
        D_800E5F90[I] = D_800E9AA0[I];
        D_800E6BD0[I] = D_800EA8A0[I];
    }
    if (D_8012E850 != 0) {
        if (D_800E6F5C[I][0] < 240.0f) {
            D_800DDC50[I] = 6;
            func_800B1EC8(D_800DE510[I], func_801E0BF8_ovl8);
        }
    }
    func_801E2548_ovl8(arg0);
}
