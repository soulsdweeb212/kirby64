#include "common.h"

typedef struct { u8 x, y; } Pos2;
typedef struct { u8 id; char pad[0xF]; u8 a; u8 b; char pad2[2]; } Ent;
extern Ent D_8018E3D0[];
extern u8 D_8018E425;
extern u8 func_80018A44(s32);
extern s32 func_80165F1C(s32);
extern void func_80168E34(Pos2 *, s32);

#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_80168E84(s32 arg0) {
    Pos2 me;
    Pos2 other;
    Ent *e;

    func_80168E34(&me, func_80165F1C(arg0));
    e = &D_8018E3D0[arg0];
    if (func_80165F1C(e->id) == 0x29A) {
        e->a = func_80018A44(4);
        e->b = func_80018A44(4);
        return;
    }
    func_80168E34(&other, func_80165F1C(e->id));
    if (me.x == other.x && me.y == other.y) {
        e->a = func_80018A44(4);
        e->b = func_80018A44(4);
        return;
    }
    if (ABS(me.x - other.x) < ABS(me.y - other.y)) {
        if (ABS(me.y - other.y) <= (D_8018E425 == 2 ? 2 : 3)) {
            e->a = func_80018A44(4);
            e->b = func_80018A44(4);
            return;
        }
        if (other.x < me.x) {
            if (other.y < me.y) {
                e->a = 3;
                e->b = 1;
            } else {
                e->a = 3;
                e->b = 0;
            }
        } else {
            if (other.y < me.y) {
                e->a = 2;
                e->b = 1;
            } else {
                e->a = 2;
                e->b = 0;
            }
        }
    } else {
        if (ABS(me.x - other.x) <= (D_8018E425 == 2 ? 2 : 3)) {
            e->a = func_80018A44(4);
            e->b = func_80018A44(4);
            return;
        }
        if (other.y < me.y) {
            if (other.x < me.x) {
                e->a = 1;
                e->b = 3;
            } else {
                e->a = 1;
                e->b = 2;
            }
        } else {
            if (other.x < me.x) {
                e->a = 0;
                e->b = 3;
            } else {
                e->a = 0;
                e->b = 2;
            }
        }
    }
}
