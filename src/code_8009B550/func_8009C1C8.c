#include "common.h"

typedef struct {
    u8 pad[0x30];
    f32 x;
    f32 y;
    f32 z;
} UnkC1C8;
f32 func_8001870C(f32, f32);
f32 func_80018AFC(void);
f32 func_8002D6E0(f32);
f32 sqrtf(f32);
f32 func_80035810(f32);
extern f32 D_800D5660;

void func_8009C1C8(UnkC1C8 *arg0, f32 angle) {
    f32 x;
    f32 y;
    f32 z;
    f32 cz;
    f32 len;
    f32 a1;
    f32 a2;
    f32 s1;
    f32 c1;
    f32 s2;
    f32 c2;
    f32 new_var;

    y = arg0->y;
    new_var = arg0->z;
    z = new_var;
    x = arg0->x;
    a1 = func_8001870C(y, z);
    s1 = func_8002D6E0(a1);
    c1 = func_80035810(a1);
    a2 = func_8001870C(x, (y * s1) + (z * c1));
    s2 = func_8002D6E0(a2);
    c2 = func_80035810(a2);
    len = sqrtf(((x * x) + (y * y)) + (z * z));
    y = func_80018AFC() * D_800D5660;
    z = func_8002D6E0(angle) * len;
    x = func_80035810(y) * z;
    y = func_8002D6E0(y) * z;
    cz = func_80035810(angle) * len;
    arg0->x = (x * c2) + (cz * s2);
    arg0->y = ((((-x) * s1) * s2) + (y * c1)) + ((cz * s1) * c2);
    arg0->z = ((((-x) * c1) * s2) - (y * s1)) + ((cz * c1) * c2);
}
