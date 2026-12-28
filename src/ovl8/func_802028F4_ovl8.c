#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
void func_800B1EC8(s32, void *);
void func_80199F1C(s32);
void func_80202518_ovl8(void);

#define ABSF(x) ((x) < 0 ? -(x) : (x))

void func_802028F4_ovl8(s32 arg0) {
    if (ABSF(D_800E64D0[*D_8004A7C4]) < ABSF(D_800E6690[*D_8004A7C4])) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 3.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 3.0f;
        func_80199F1C(arg0);
        D_800DDC50[*D_8004A7C4] = 0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_80202518_ovl8);
    }
}
