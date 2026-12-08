#include "common.h"

extern f64 D_801287D0;
extern f32 func_800F9C54(s32, f32, s32);

f32 func_800F9C94(s32 arg0, s32 arg1, f32 pos, f32 range, s32 wrap) {
    s32 i;
    f32 pts[2];
    f32 best;
    f32 vals[2];

    if (D_801287D0 < range) {
        pts[0] = range * 0.5f + pos;
        pts[1] = pos - range * 0.5f;
        if (wrap == 1) {
            if (pos < 0.0f) {
                pos += 1.0f;
            } else if (pos > 1.0f) {
                pos -= 1.0f;
            }
            if (pts[0] < 0.0f) {
                pts[0] += 1.0f;
            } else if (pts[0] > 1.0f) {
                pts[0] -= 1.0f;
            }
            if (pts[1] < 0.0f) {
                pts[1] += 1.0f;
            } else if (pts[1] > 1.0f) {
                pts[1] -= 1.0f;
            }
        } else {
            if (pos < 0.0f) {
                pos = 0.0f;
            } else if (pos > 1.0f) {
                pos = 1.0f;
            }
            if (pts[0] < 0.0f) {
                pts[0] = 0.0f;
            } else if (pts[0] > 1.0f) {
                pts[0] = 1.0f;
            }
            if (pts[1] < 0.0f) {
                pts[1] = 0.0f;
            } else if (pts[1] > 1.0f) {
                pts[1] = 1.0f;
            }
        }
        best = func_800F9C54(arg0, pos, arg1);
        for (i = 0; i < 2; i++) {
            vals[i] = func_800F9C54(arg0, pts[i], arg1);
        }
        for (i = 0; i < 2; i++) {
            if (vals[i] < best) {
                pos = pts[i];
                best = vals[i];
            }
        }
        pos = func_800F9C94(arg0, arg1, pos, range * 0.5f, wrap);
    }
    return pos;
}
