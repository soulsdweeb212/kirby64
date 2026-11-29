#include "common.h"

typedef struct Nd { struct Nd *next; u8 p4[0x11]; u8 f15; u8 p16[10]; s32 f20; } Nd;
typedef struct Ow { u8 p0[0x18]; Nd *list; } Ow;
extern Ow *D_8004A7C4;

void func_8000B830(Ow *o, s32 k) {
    Nd *p;
    if (o == NULL) {
        o = D_8004A7C4;
    }
    p = o->list;
    if (p != NULL) {
        do {
            if (k == p->f20) {
                p->f15 = 0;
            }
            p = p->next;
        } while (p != NULL);
    }
}

void func_8000B7F0(Ow *o, s32 k) {
    Nd *p;
    if (o == NULL) {
        o = D_8004A7C4;
    }
    p = o->list;
    if (p != NULL) {
        do {
            if (k == p->f20) {
                p->f15 = 1;
            }
            p = p->next;
        } while (p != NULL);
    }
}
