#include "common.h"

typedef struct It { struct It *next; u8 p4[0xC]; u8 f10; u8 p11[3]; struct It *f14; u8 p18[0x19]; u8 f31; u8 f32; u8 f33; } It;
typedef struct Ow { u8 p0[0x6C]; It *head; It *tail; It *free; } Ow;
typedef struct El { s32 f0; u8 p4[0xC]; u8 f10; u8 p11[7]; } El;
typedef struct Ob { u8 p0[0x3A]; s16 f3A; u8 f3C; u8 p3D[0x2B]; El *f68; u8 p6C[0xC]; u8 f78; } Ob;
extern void func_8002B0A8();

It *func_8002B6A8(Ow *o, u8 a, u8 b, u8 c) {
    It *n = o->free;
    if (n != NULL) {
        o->free = n->next;
        n->next = NULL;
        if (o->head == NULL) {
            o->head = n;
        } else {
            o->tail->next = n;
        }
        o->tail = n;
        n->f31 = c;
        n->f32 = a;
        n->f33 = b;
        n->f14 = n;
    }
    return n;
}

void func_8002C790(Ob *o) {
    s32 i;
    for (i = 0; i < o->f3C; i++) {
        o->f68[i].f0 = 0;
        o->f68[i].f10 = 0;
        func_8002B0A8(o, i);
    }
}

s16 func_8002C9B0(Ob *o) {
    return (o->f3A * o->f78) >> 7;
}
