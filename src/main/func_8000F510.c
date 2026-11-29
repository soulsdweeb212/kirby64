#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_F510;

typedef struct {
    s32 id;
    s32 dl;
    Vec3f_F510 pos;
    Vec3f_F510 rot;
    Vec3f_F510 scale;
} Desc_F510;

typedef struct {
    u8 pad0[0x1C];
    Vec3f_F510 pos;
    u8 pad28[0x30 - 0x28];
    Vec3f_F510 rot;
    u8 pad3C[0x40 - 0x3C];
    Vec3f_F510 scale;
} Obj_F510;

s32 func_80009628(Obj_F510 *, u8, s32);
Obj_F510 *func_80009C38(s32, s32);
Obj_F510 *func_80009D5C(Obj_F510 *, s32);
s32 func_8000F448(Obj_F510 *);

void func_8000F510(s32 arg0, Desc_F510 *desc, Obj_F510 **out) {
    Obj_F510 *obj;
    s32 i;
    s32 idx;
    Obj_F510 *parents[18];

    for (i = 0; i < 18; i++) {
        parents[i] = NULL;
    }
    while (desc->id != 0x12) {
        idx = desc->id & 0xFFF;
        if (idx != 0) {
            obj = parents[idx] = func_80009D5C(parents[idx - 1], desc->dl);
        } else {
            obj = parents[0] = func_80009C38(arg0, desc->dl);
        }
        if (desc->id & 0xF000) {
            func_80009628(obj, 0x12, 0);
        }
        if (desc->id & 0x8000) {
            func_80009628(obj, 0x2C, 0);
        } else if (desc->id & 0x4000) {
            func_80009628(obj, 0x2E, 0);
        } else if (desc->id & 0x2000) {
            func_80009628(obj, 0x30, 0);
        } else if (desc->id & 0x1000) {
            func_80009628(obj, 0x32, 0);
        } else {
            func_8000F448(obj);
        }
        obj->pos = desc->pos;
        obj->rot = desc->rot;
        obj->scale = desc->scale;
        if (out != NULL) {
            *out = obj;
            out++;
        }
        desc++;
    }
}
