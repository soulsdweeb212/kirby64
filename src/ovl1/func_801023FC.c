#include "common.h"

extern f32 func_8012BB68[];
extern f32 D_80128A54;
typedef struct { f32 x, y, z; } F3;
typedef struct { u8 pad[0x2C]; F3 *n; } Ctx;

s32 func_801023FC(F3 *arg0, s32 arg1) {
    f32 y = arg0->y;
    f32 a = (y < 0.0f) ? -y : y;
    F3 *n;
    f32 d;
    if (a <= 0.5f) {
        n = (*(Ctx **)&((u8 *)func_8012BB68)[0x190])->n;
        if (n != NULL) {
            d = n->x * arg0->x + n->z * arg0->z;
            if (((d < 0.0f) ? -d : d) < D_80128A54) {
                return 0;
            }
            if (d > 0.0f) {
                if (arg1 == 0) return 1;
            } else {
                if (arg1 != 0) return 1;
            }
        } else {
            return 1;
        }
    }
    return 0;
}
