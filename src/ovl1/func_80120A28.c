#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8AE0[];
extern f32 D_80129068;
typedef struct { f32 x, y, z; } V3;
void func_80120AF8(V3 *);
void func_80120A28(void) {
    V3 v;
    if (D_800E8AE0[*D_8004A7C4] & 6) {
        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_80129068;
        D_800E6850[*D_8004A7C4] = 0.0f;
        return;
    }
    func_80120AF8(&v);
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * v.z;
    D_800E6850[*D_8004A7C4] = 0.0f;
}
