#include "common.h"

typedef struct { f32 x, y, z; } F3;
typedef struct { u8 pad[8]; u16 flags; u8 pad2[6]; u16 unk10; u16 unk12; } Col;
typedef struct { u8 pad[0x4A]; u16 unk4A; u16 unk4C; } S4A;
extern S4A *D_8012BCF8;
s32 func_8011BED0(u16, u16, u16);

s32 func_8010203C(Col *arg0, F3 *arg1, F3 *arg2, s32 arg3) {
    s32 flags = arg0->flags;

    if ((flags & 3) && arg0->unk12 == D_8012BCF8->unk4A &&
        func_8011BED0(D_8012BCF8->unk4A, arg0->unk10, D_8012BCF8->unk4C)) {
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
