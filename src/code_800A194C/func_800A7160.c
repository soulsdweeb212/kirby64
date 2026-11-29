#include "common.h"

typedef struct O { u8 pad[0x20]; f32 a, b, c, d; u8 pad2[0x50]; u32 flags; } O;
extern O *D_800D79D8[];
extern f32 D_800D5CB0;

void func_800A70C4(u16 arg0, f32 a, f32 b, f32 c, f32 d) {
    O *o = D_800D79D8[(u16)((arg0 - 10) >> 1)];
    if (o != 0) {
        if (a != D_800D5CB0) o->a = a;
        if (b != D_800D5CB0) o->b = b;
        if (c != D_800D5CB0) o->c = c;
        if (d != D_800D5CB0) o->d = d;
    }
}

void func_800A7160(u16 arg0, u32 arg1) {
    O *o = D_800D79D8[(u16)((arg0 - 10) >> 1)];
    if (o != 0) {
        o->flags |= arg1;
    }
}
