#include "common.h"

extern f32 D_800D7170;
extern f32 D_800EAC20;
extern f32 D_800EADE0;
void func_801E1960_ovl16(f32);

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))

void func_801E1890_ovl16(s32 a0) {
    if (D_800D7170 * 0.5f <= ABSF(D_800EAC20)) {
        func_801E1960_ovl16(D_800D7170 * 0.5f);
    }
    if (D_800D7170 * 0.5f <= ABSF(D_800EADE0)) {
        func_801E1960_ovl16(D_800D7170 * 0.5f);
    }
}
