#include "common.h"

f32 *func_800193C8(f32 *v, s32 flags) {
    if (flags & 0x40) {
        if ((flags & 1) && v[0] < 0.0f) {
            v[0] = -v[0];
        } else if ((flags & 8) && v[0] > 0.0f) {
            v[0] = -v[0];
        }
        if ((flags & 2) && v[1] < 0.0f) {
            v[1] = -v[1];
        } else if ((flags & 0x10) && v[1] > 0.0f) {
            v[1] = -v[1];
        }
        if ((flags & 4) && v[2] < 0.0f) {
            v[2] = -v[2];
        } else if ((flags & 0x20) && v[2] > 0.0f) {
            v[2] = -v[2];
        }
    } else {
        if ((flags & 1) && v[0] > 0.0f) {
            v[0] = -v[0];
        } else if ((flags & 8) && v[0] < 0.0f) {
            v[0] = -v[0];
        }
        if ((flags & 2) && v[1] > 0.0f) {
            v[1] = -v[1];
        } else if ((flags & 0x10) && v[1] < 0.0f) {
            v[1] = -v[1];
        }
        if ((flags & 4) && v[2] > 0.0f) {
            v[2] = -v[2];
        } else if ((flags & 0x20) && v[2] < 0.0f) {
            v[2] = -v[2];
        }
    }
    return v;
}
