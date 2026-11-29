#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_F980;

typedef struct {
    s32 id;
    s32 dl;
    Vec3f_F980 pos;
    Vec3f_F980 rot;
    Vec3f_F980 scale;
} Desc_F980;

typedef struct {
    u8 pad0[0x1C];
    Vec3f_F980 pos;
    u8 pad28[0x30 - 0x28];
    Vec3f_F980 rot;
    u8 pad3C[0x40 - 0x3C];
    Vec3f_F980 scale;
} Obj_F980;

Obj_F980 *func_80009C38(s32, s32);
Obj_F980 *func_80009D5C(Obj_F980 *, s32);
void func_8000F6EC(Obj_F980 *, u8, u8, u8);
void func_8000F754(Obj_F980 *, u8, u8, u8, s32);

void func_8000F980(s32 arg0, Desc_F980 *desc, Obj_F980 **out, u8 arg3, u8 arg4, u8 arg5) {
    Obj_F980 *obj;
    s32 i;
    s32 idx;
    Obj_F980 *parents[18];
    s32 flags;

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
        flags = desc->id & 0xF000;
        if (flags != 0) {
            func_8000F754(obj, arg3, arg4, arg5, flags);
        } else {
            func_8000F6EC(obj, arg3, arg4, arg5);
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
