#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DE510[], D_800E6310[];
extern f32 D_800E64D0[], D_800E6690[], D_800E6850[];
extern f32 D_801F4B2C;
void func_800B1EC8(s32, void *);
void func_801E3BE4(void);

void func_801E5468(s32 arg0) {
    if (D_800E6310[*D_8004A7C4] != 0) {
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_801F4B2C;
        D_800DDC50[*D_8004A7C4] = 6;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E3BE4);
    }
}
