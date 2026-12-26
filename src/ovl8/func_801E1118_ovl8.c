#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3C90[];
extern f32 D_800E6F5C[][4];
extern f32 D_800EA6E0[];
extern s32 D_8012E850;
void func_800B1EC8(s32, void *);
void func_801E0BF8_ovl8(void);
void func_801E2548_ovl8(s32 arg0);

void func_801E1118_ovl8(s32 arg0) {
    if (((D_800E3210[*D_8004A7C4] < 0) ? -D_800E3210[*D_8004A7C4] : D_800E3210[*D_8004A7C4]) == D_800E3C90[*D_8004A7C4]) {
        D_800E2790[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
    }
    if (D_8012E850 != 0) {
        if (D_800E6F5C[*D_8004A7C4][0] < 240.0f) {
            D_800DDC50[*D_8004A7C4] = 6;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E0BF8_ovl8);
        }
    }
    func_801E2548_ovl8(arg0);
}
