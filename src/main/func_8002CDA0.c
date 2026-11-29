#include "common.h"

typedef struct { s32 p0; s32 p4; s16 p8; s16 pa; f32 pC; } Ent;
typedef struct { u8 pad[0x28]; s32 f28; } G;
typedef struct { u8 pad[0x88]; s32 f88; } Q;
typedef struct { s32 p0; s32 p4; Q *p8; } S2;
extern G *D_8003FB14;
Ent *func_80029908();
void func_80027520();

void func_8002CDA0(S2 *arg0, f32 arg1) {
    Ent *t;
    if (arg0->p8 != NULL) {
        t = func_80029908();
        if (t != NULL) {
            t->p4 = D_8003FB14->f28 + arg0->p8->f88;
            t->p8 = 7;
            t->pC = arg1;
            t->p0 = 0;
            func_80027520(arg0->p8, 3, t, arg0);
        }
    }
}
