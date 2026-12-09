#include "common.h"

typedef struct { f32 x, y, z; } F3;
void func_80101920(s32, f32 *, F3 *, F3 *);

void func_80101E14(s32 arg0, F3 *arg1, F3 *arg2, F3 *arg3) {
    f32 v[4];
    v[0] = -arg1->x;
    v[1] = -arg1->y;
    v[2] = -arg1->z;
    func_80101920(arg0, v, arg2, arg3);
}
