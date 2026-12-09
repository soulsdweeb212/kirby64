#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { f32 m[4][4]; } Mtx4;
extern f32 func_80018D3C(V3 *);
extern void func_80018CA0(V3 *);
extern void func_80019A30(Mtx4 *, s32);
extern void func_8011C2D4(V3 *, V3 *, V3 *);

s32 func_8011C344(s32 arg0, V3 *arg1, V3 *arg2) {
    volatile s32 pad;
    f32 len;
    Mtx4 mt;
    V3 d;
    V3 side;
    V3 up;
    f32 s;
    d.x = arg2->x - arg1->x;
    d.y = arg2->y - arg1->y;
    d.z = arg2->z - arg1->z;
    len = func_80018D3C(&d);
    if (len < 1.0f) {
        return 0;
    }
    if (d.x == 0.0f && d.z == 0.0f) {
        up.x = 0.0f;
        up.y = 0.0f;
        up.z = -1.0f;
    } else {
        up.x = 0.0f;
        up.y = 1.0f;
        up.z = 0.0f;
    }
    func_80018CA0(&d);
    func_8011C2D4(&up, &d, &side);
    func_8011C2D4(&d, &side, &up);
    mt.m[0][0] = side.x;
    mt.m[0][1] = side.y;
    mt.m[0][2] = side.z;
    s = len / 20.0f;
    mt.m[1][0] = up.x;
    mt.m[1][1] = up.y;
    mt.m[1][2] = up.z;
    mt.m[2][0] = d.x * s;
    mt.m[2][1] = d.y * s;
    mt.m[2][2] = d.z * s;
    mt.m[0][3] = mt.m[1][3] = mt.m[2][3] = 0;
    mt.m[3][0] = arg1->x;
    mt.m[3][1] = arg1->y;
    mt.m[3][2] = arg1->z;
    mt.m[3][3] = 1;
    func_80019A30(&mt, arg0);
    return 1;
}
