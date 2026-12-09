#include "common.h"

typedef struct { f32 x, y, z; } F3;
typedef struct { u8 pad[8]; u16 flags; u8 pad2[4]; u16 unkE; u8 pad3[2]; u16 unk12; } Col2;
typedef struct { u8 pad[0x48]; u16 unk48; u16 unk4A; } Cur;
extern Cur *D_8012BCF8;

s32 func_8010221C(Col2 *arg0, F3 *arg1, F3 *arg2, s32 arg3) {
    if ((arg0->flags & 8) && arg0->unkE == D_8012BCF8->unk48 && arg0->unk12 == D_8012BCF8->unk4A) {
        if (arg0->flags & 1) {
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
