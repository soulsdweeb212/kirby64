#include "common.h"

typedef struct { f32 x, y, z; } F3;
typedef struct { u8 pad[8]; u16 flags; u8 pad2[8]; u16 type; } Col;

s32 func_80101E5C(Col *arg0, F3 *arg1, F3 *arg2, s32 arg3) {
    u16 flags = arg0->flags;

    if ((flags & 8) && arg0->type == 0xC) {
        if (flags & 1) {
            if (arg2 != NULL) {
                if (arg1->x * arg2->x + arg1->y * arg2->y + arg1->z * arg2->z > 0.0f) {
                    return 0;
                }
            }
        } else {
            if (arg2 != NULL) {
                if (-arg1->x * arg2->x + -arg1->y * arg2->y + -arg1->z * arg2->z > 0.0f) {
                    return 0;
                }
            }
        }
        return 1;
    }
    return 0;
}
