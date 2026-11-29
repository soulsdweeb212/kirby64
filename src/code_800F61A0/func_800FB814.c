#include "common.h"

extern f32 D_801293C0;
extern f32 D_801293D0;

f32 func_800FB814(f32 cur, f32 target, f32 step) {
    f32 d;

    if (D_801293C0 < (target < cur ? -(d = target - cur) : (d = target - cur))) {
        if (0.0f < d) {
            cur += step;
            if (target <= cur) {
                cur = target;
            }
        } else {
            cur -= step;
            if (cur <= target) {
                cur = target;
            }
        }
    } else {
        cur = target;
    }
    if (D_801293D0 < (target < cur ? -(d = target - cur) : (d = target - cur))) {
        if (0.0f < d) {
            d -= D_801293D0;
        } else {
            d += D_801293D0;
        }
        cur += d;
    }
    return cur;
}
