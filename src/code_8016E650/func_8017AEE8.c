#include "common.h"

extern f32 D_80189224[];
extern s32 D_8018ED18[];
extern f32 D_8018ED40[];

s32 func_8017AEE8(s32 i, s32 dir, f32 speed, s32 from) {
    f32 step;
    f32 target;
    f32 limit;

    if (dir == 1) {
        step = -speed;
    } else {
        step = speed;
    }
    D_8018ED40[i] += step;
    if (dir == 1 && D_80189224[from] < (target = D_80189224[D_8018ED18[i]])) {
        limit = target - 360.0f;
    } else {
        target = D_80189224[D_8018ED18[i]];
        if (dir == 2 && target < D_80189224[from]) {
            limit = target + 360.0f;
        } else {
            limit = target;
        }
    }
    if (dir == 1) {
        if (D_8018ED40[i] <= limit) {
            D_8018ED40[i] = target;
            return 1;
        }
    } else if (limit <= D_8018ED40[i]) {
        D_8018ED40[i] = target;
        return 1;
    }
    return 0;
}
