#include "common.h"

extern f32 func_8012BB68[];
typedef struct { f32 x, y, z; } F3;
void func_80101920(s32, F3 *);

void func_80101E14(s32 arg0, F3 *arg1) {
    F3 v;
    F3 *p = arg1;
    v.x = -p->x;
    v.y = -p->y;
    v.z = -p->z;
    func_80101920(arg0, &v);
}

typedef struct { u8 pad[0x2C]; F3 *n; } Ctx;

s32 func_80102364(F3 *arg0, s32 arg1) {
    f32 y = arg0->y;
    f32 a = (y < 0.0f) ? -y : y;
    F3 *n;
    if (!(a <= 0.5f)) {
        n = (*(Ctx **)&((u8 *)func_8012BB68)[0x190])->n;
        if (n != NULL) {
            if (n->y * y > 0.0f) {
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

s32 func_801024E8(F3 *arg0, s32 arg1) {
    F3 *n = (*(Ctx **)&((u8 *)func_8012BB68)[0x190])->n;
    if (n != NULL) {
        if (n->x * arg0->x + n->y * arg0->y + n->z * arg0->z > 0.0f) {
            if (arg1 == 0) return 1;
        } else {
            if (arg1 != 0) return 1;
        }
    } else {
        return 1;
    }
    return 0;
}
