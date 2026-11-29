#include "common.h"

typedef struct Nd { struct Nd *next; u8 p4[0x11]; u8 f15; u8 p16[10]; s32 f20; } Nd;
typedef struct Ow { u8 p0[0x18]; Nd *list; } Ow;
extern Ow *D_8004A7C4;
extern Nd *D_8004A7D0;

void func_8000B758(Ow *o) {
    Nd *p;
    if (o == NULL) {
        o = D_8004A7C4;
    }
    p = o->list;
    if (p != NULL) {
        do {
            p->f15 = 1;
            p = p->next;
        } while (p != NULL);
    }
}

void func_8000B78C(Ow *o) {
    Nd *p;
    if (o == NULL) {
        o = D_8004A7C4;
    }
    p = o->list;
    if (p != NULL) {
        do {
            p->f15 = 0;
            p = p->next;
        } while (p != NULL);
    }
}

void func_8000B7C0(Nd *p) {
    if (p == NULL) {
        p = D_8004A7D0;
    }
    p->f15 = 1;
}

void func_8000B7D8(Nd *p) {
    if (p == NULL) {
        p = D_8004A7D0;
    }
    p->f15 = 0;
}
