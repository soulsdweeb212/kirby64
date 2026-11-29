#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_A802C;
typedef struct {
    u8 pad0[4];
    Vec3f_A802C pos;
    Vec3f_A802C rot;
} Sub_A802C;
typedef struct {
    u8 pad0[0x14];
    f32 x, y, z;
    u8 pad20[0x2C];
    Sub_A802C *sub;
} Obj_A802C;
typedef struct {
    u8 pad0[0x44];
    s32 flags;
} Ctx_A802C;

Obj_A802C *func_800A19EC(s32, s32);
extern Ctx_A802C *D_800D6FB8;

Obj_A802C *func_800A802C(s32 arg0, s32 arg1, s32 arg2, Vec3f_A802C *arg3, Vec3f_A802C *arg4) {
    Obj_A802C *obj;
    Sub_A802C *sub;

    if (!(D_800D6FB8->flags & (0x10000 << arg1))) {
        if ((obj = func_800A19EC((arg1 << 3) | arg0, arg2)) != NULL) {
            if ((sub = obj->sub) != NULL) {
                sub->pos = *arg3;
                obj->sub->rot = *arg4;
            } else {
                obj->x = arg3->x;
                obj->y = arg3->y;
                obj->z = arg3->z;
            }
            return obj;
        }
        return NULL;
    }
    return NULL;
}
