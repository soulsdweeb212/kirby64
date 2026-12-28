#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 *D_800E1B50[];
extern f32 D_800E2790[];
extern s32 D_800E83E0[];
void func_800B1EC8(s32, void *);
s32 func_8019A9AC(f32, f32);
void func_8020554C_ovl8(s32 arg0);
void func_80205A4C_ovl8(void);

void func_80205E5C_ovl8(s32 arg0) {
    f32 *pos;
    s32 dir;

    pos = D_800E1B50[*D_8004A7C4];
    if (D_800E83E0[*D_8004A7C4] == 10) {
        D_800DDC50[*D_8004A7C4] = 2;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_8020554C_ovl8);
    }
    dir = (pos[1] + 40.0f < D_800E2790[0] + 20.0f) ? 1 : -1;
    if (func_8019A9AC(960.0f, 320.0f) != 3 || dir == 1) {
        D_800DDC50[*D_8004A7C4] = 4;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_8020554C_ovl8);
    }
    func_80205A4C_ovl8();
}
