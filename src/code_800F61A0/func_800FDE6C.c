#include "common.h"

typedef struct { f32 x; f32 y; f32 z; } V;
typedef struct { u8 pad[4]; V pos; f32 f10; f32 f14; f32 f18; f32 f1c; } A;
typedef struct { f32 f[12]; } O;
extern O *D_8012B9AC;
f32 func_8002D6E0(f32);
f32 func_80035810(f32);

void func_800FDE6C(A *a) {
    f32 s = func_80035810(a->f1c);
    f32 c = func_8002D6E0(a->f1c);
    f32 k = a->f10;
    V v;

    v = a->pos;
    D_8012B9AC->f[0] = k * c + v.x;
    D_8012B9AC->f[1] = a->f14 + v.y;
    D_8012B9AC->f[2] = k * s + v.z;
    D_8012B9AC->f[3] = D_8012B9AC->f[0];
    D_8012B9AC->f[4] = a->f18 + v.y;
    D_8012B9AC->f[5] = D_8012B9AC->f[2];
    D_8012B9AC->f[6] = v.x - k * c;
    D_8012B9AC->f[7] = D_8012B9AC->f[1];
    D_8012B9AC->f[8] = v.z - k * s;
    D_8012B9AC->f[9] = D_8012B9AC->f[6];
    D_8012B9AC->f[10] = D_8012B9AC->f[4];
    D_8012B9AC->f[11] = D_8012B9AC->f[8];
}
