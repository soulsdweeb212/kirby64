#include "common.h"

typedef struct { f32 x, y, z; } V3;
extern f32 D_80128A74;
extern f32 D_80128A78;
extern f32 sqrtf(f32);
extern s32 func_80103AA0(V3 *, V3 *, s32, s32, V3 *, s32 *, s32 *, s32 *);
extern s32 func_80104010(V3 *, V3 *, s32, s32, s32, s32, s32, s32 *, s32);
extern s32 func_80104184(V3 *, V3 *, s32, s32, s32, s32, s32, s32);
extern s32 func_801043B0(V3 *, V3 *, s32, s32, s32, s32, s32, s32);
extern void func_80112A40(s32, V3 *, V3 *);

s32 func_80104D2C(V3 *arg0, V3 *arg1, s32 arg2, s32 arg3, V3 *arg4, s32 *arg5, s32 *arg6, s32 *arg7) {
    V3 hit;
    s32 sp68;
    s32 sp64;
    V3 d;
    f32 dist;
    f32 len;
    V3 off;
    f32 inv;
    s32 sp3C;

    if (func_80103AA0(arg0, arg1, arg2, arg3, &hit, &sp68, &sp64, arg7) != 0) {
        d.x = hit.x - arg0->x;
        d.y = hit.y - arg0->y;
        d.z = hit.z - arg0->z;
        dist = sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
        if (dist < D_80128A74) {
            func_80112A40(*arg7, arg0, &off);
            d.x = arg1->x - (arg0->x + off.x);
            d.y = arg1->y - (arg0->y + off.y);
            d.z = arg1->z - (arg0->z + off.z);
        }
        len = sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
        if (len < D_80128A78) {
            inv = 0.0f;
        } else {
            inv = 1.0f / len;
        }
        d.x = d.x * inv + hit.x;
        d.y = d.y * inv + hit.y;
        d.z = d.z * inv + hit.z;
        if (func_801043B0(arg0, &d, sp64, 0, 0, 0, 0, 0) != 0 &&
            func_80104010(arg0, &d, 0, sp68, 0, 0, 0, &sp3C, 0) != 0 &&
            func_80104184(arg0, &d, sp3C, 0, 0, 0, 0, 0) == 0) {
            return 0;
        }
        if (arg4 != NULL) {
            *arg4 = hit;
        }
        if (arg5 != NULL) {
            *arg5 = sp68;
        }
        if (arg6 != NULL) {
            *arg6 = sp64;
        }
        return 1;
    }
    return 0;
}
