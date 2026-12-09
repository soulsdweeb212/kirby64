#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { u8 p0; u8 f1; u8 f2; char p3[0x15]; char f18[0x40]; char f58[0x60]; } E;
extern E func_8012D948[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern void func_80112ED4(void *, V3 *, V3 *);

void func_80112A40(s32 arg0, V3 *arg1, V3 *arg2) {
    volatile s32 pad;
    V3 a;
    V3 b;
    if (arg0 != 0x14) {
        E *e = &func_8012D948[arg0];
        if (e->f2 & 2) {
            func_80112ED4(e->f18, &a, arg1);
            func_80112ED4(e->f58, &b, &a);
            arg2->x = b.x - arg1->x;
            arg2->y = b.y - arg1->y;
            arg2->z = b.z - arg1->z;
        } else {
            s32 k = e->f1;
            arg2->x = D_800E3050[k];
            arg2->y = D_800E3210[k];
            arg2->z = D_800E33D0[k];
        }
    } else {
        arg2->z = 0.0f;
        arg2->y = 0.0f;
        arg2->x = 0.0f;
    }
}
