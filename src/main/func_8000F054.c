#include "common.h"

typedef struct Obj {
    u8 pad[0x3C];
    struct Obj *child;
    f32 f40;
} Obj;
Obj *func_8000BE90(Obj *);
void func_8000E434(Obj *, f32);
f32 func_8000EC98(Obj *, s32 *, f32, u8 *, s32, f32, f32, f32, f32);

f32 func_8000F054(Obj *obj, s32 *a1, f32 a2, u8 *a3, s32 mode, f32 val, f32 hi, f32 a7, f32 a8, f32 a9) {
    s32 pad[2];
    Obj *c;
    f32 lo;
    f32 r;

    c = obj->child;
    obj->f40 = a2;
    if (mode == 2) {
        lo = val;
        val = 0.0f;
        while (c != NULL) {
            r = func_8000EC98(c, a1, a2, a3, mode, val, a7, a8, a9);
            if (val < r) {
                val = r;
            }
            if (a1 != NULL) {
                a1++;
            }
            if (a3 != NULL) {
                a3 += 0x2C;
            }
            c = func_8000BE90(c);
        }
        c = obj->child;
        if (val < lo) {
            val = lo;
        } else if (hi < val) {
            val = hi;
        }
        while (c != NULL) {
            func_8000E434(c, val);
            c = func_8000BE90(c);
        }
    } else {
        while (c != NULL) {
            func_8000EC98(c, a1, a2, a3, mode, val, a7, a8, a9);
            if (a1 != NULL) {
                a1++;
            }
            if (a3 != NULL) {
                a3 += 0x2C;
            }
            c = func_8000BE90(c);
        }
    }
    obj->f40 = 0.0f;
    return val;
}
