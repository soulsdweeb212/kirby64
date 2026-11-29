#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_FB10;

typedef struct {
    s32 id;
    s32 dl;
    Vec3f_FB10 pos;
    Vec3f_FB10 rot;
    Vec3f_FB10 scale;
} Desc_FB10;

typedef struct {
    u8 pad0[0x1C];
    Vec3f_FB10 pos;
    u8 pad28[0x30 - 0x28];
    Vec3f_FB10 rot;
    u8 pad3C[0x40 - 0x3C];
    Vec3f_FB10 scale;
} Obj_FB10;

void func_80009A44(Obj_FB10 *, s32);
Obj_FB10 *func_80009C38(s32, s32);
Obj_FB10 *func_80009D5C(Obj_FB10 *, s32);
void func_8000F6EC(Obj_FB10 *, u8, u8, u8);
void func_8000F754(Obj_FB10 *, u8, u8, u8, s32);

void func_8000FB10(s32 arg0, Desc_FB10 *desc, s32 **lists, Obj_FB10 **out, u8 arg4, u8 arg5, u8 arg6) {
    Obj_FB10 *obj;
    s32 i;
    s32 idx;
    Obj_FB10 *parents[18];
    s32 flags;
    s32 *list;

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
            func_8000F754(obj, arg4, arg5, arg6, flags);
        } else {
            func_8000F6EC(obj, arg4, arg5, arg6);
        }
        obj->pos = desc->pos;
        obj->rot = desc->rot;
        obj->scale = desc->scale;
        if (lists != NULL) {
            if (*lists != NULL) {
                list = *lists;
                while (*list != 0) {
                    func_80009A44(obj, *list);
                    list++;
                }
            }
            lists++;
        }
        if (out != NULL) {
            *out = obj;
            out++;
        }
        desc++;
    }
}
