#include "common.h"

/* identical to func_801A6848 (matched), with its names changed by decompdecomp */
extern s32 *D_8004A7C4;
typedef struct B { u8 pad[0x18]; s32 w; } B;
typedef struct A { u8 pad[0x94]; B *b; } A;
extern A *D_800E1B50[];
extern void func_800FD570(s32, s32, f32, f32, f32);

void func_801A6900(s32 a) {
    A *o = D_800E1B50[*D_8004A7C4];
    func_800FD570(0, o->b->w, 0.0f, 0.0f, 0.0f);
}
