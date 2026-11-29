#include "common.h"

typedef struct { s32 p0; s32 p4; u8 *ptr; } SeqA;

s32 func_8002C9FC(SeqA *a) {
    s32 c;
    s32 v;
    c = *a->ptr++;
    v = c;
    if (c & 0x80) {
        v = c & 0x7F;
        do {
            c = *a->ptr++;
            v = (v << 7) + (c & 0x7F);
        } while (c & 0x80);
    }
    return v;
}

typedef struct { s16 type; s32 data; } Msg;
s32 func_80026060(s32, Msg *, s32);

void func_8002CEC0(s32 arg0, s32 arg1) {
    Msg m;
    m.type = 0xE;
    m.data = arg1;
    func_80026060(arg0 + 0x50, &m, 0);
}

typedef struct { s16 type; s16 data; } Msg2;

void func_8002CF00(s32 arg0, s16 arg1) {
    struct { s16 type; s16 pad; s16 data; } m;
    m.type = 0xA;
    m.data = arg1;
    func_80026060(arg0 + 0x50, (Msg *)&m, 0);
}

typedef struct { s32 p0; s32 p4; s16 p8; s16 pa; s32 pC; s32 p10; } Ent;
typedef struct { u8 pad[0x28]; s32 f28; } G;
typedef struct { u8 pad[0x88]; s32 f88; } Q;
typedef struct { s32 p0; s32 p4; Q *p8; } S2;
extern G *D_8003FB14;
Ent *func_80029908();
void func_80027520();

void func_8002CF40(S2 *arg0, u8 arg1, u8 arg2) {
    Ent *t;
    if (arg0->p8 != NULL) {
        t = func_80029908();
        if (t != NULL) {
            t->p4 = D_8003FB14->f28 + arg0->p8->f88;
            t->p8 = 0x11;
            t->pC = (arg1 < 0) ? -arg1 : arg1;
            t->p10 = (arg2 < 0) ? -arg2 : arg2;
            t->p0 = 0;
            func_80027520(arg0->p8, 3, t, arg0);
        }
    }
}
