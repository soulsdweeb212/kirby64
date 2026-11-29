#include "common.h"

typedef struct { u8 pad[0x40]; f32 f40, f44, f48, f4c; u8 pad2[0x10]; f32 pl[2][4]; f32 f80; s32 i84; } T;
typedef struct { u32 a : 1; u32 b : 1; u32 rest : 30; } BF;
extern T *D_8012D934;
extern BF D_8012D930;

s32 func_80112498(f32 *arg0) {
    s32 i;
    for (i = 0; i < 2; i++) {
        f32 r = D_8012D934->pl[i][0] * (arg0[1] + D_8012D934->f40) + D_8012D934->pl[i][1] * (arg0[2] + arg0[4]) + D_8012D934->pl[i][2] * (arg0[3] + D_8012D934->f44) + D_8012D934->pl[i][3];
        if (r > 0.0f) {
            D_8012D934->i84 = i;
            D_8012D934->f80 = r;
            return 1;
        }
    }
    return 0;
}

void func_80112A0C(void) {
    D_8012D930.b = 0;
    D_8012D930.a = D_8012D930.b;
}

void func_80112ED4(f32 *m, f32 *o, f32 *v) {
    f32 x = v[0], y = v[1], z = v[2];
    o[0] = m[12] + (m[4] * y + m[0] * x + m[8] * z);
    o[1] = m[13] + (m[5] * y + m[1] * x + m[9] * z);
    o[2] = m[14] + (m[6] * y + m[2] * x + m[10] * z);
}
