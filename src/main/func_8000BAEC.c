#include "common.h"

typedef struct { f32 x, y, z; } Vec3_BAEC;
typedef struct { s32 depth; s32 unk4; Vec3_BAEC pos; } Entry_BAEC;
typedef struct { u8 pad[0x1C]; Vec3_BAEC pos; } Obj_BAEC;
Obj_BAEC *func_8000B9CC(s32, s32);
Obj_BAEC *func_8000BA2C(Obj_BAEC *, s32);

void func_8000BAEC(s32 arg0, Entry_BAEC *arg1, Obj_BAEC **arg2) {
    s32 i;
    Obj_BAEC *o;
    Obj_BAEC *stack[18];

    for (i = 0; i < 18; i++) {
        stack[i] = NULL;
    }
    while (arg1->depth != 0x12) {
        if (arg1->depth != 0) {
            o = func_8000BA2C(stack[arg1->depth - 1], arg1->unk4);
            stack[arg1->depth] = o;
        } else {
            o = func_8000B9CC(arg0, arg1->unk4);
            stack[0] = o;
        }
        o->pos = arg1->pos;
        if (arg2 != NULL) {
            *arg2 = o;
            arg2++;
        }
        arg1++;
    }
}
