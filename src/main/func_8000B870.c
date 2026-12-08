#include "common.h"

typedef struct Nd { struct Nd *next; u8 p4[0x11]; u8 f15; u8 p16[2]; s32 p18; s32 f20; } Nd;
typedef struct Ow { u8 p0[0x18]; Nd *list; } Ow;
extern Ow *D_8004A7C4;
extern void func_80009628(s32, s32, s32);
extern void func_80008DA8(Nd *);

void func_8000B8C0(s32 a);

void func_8000B870(Ow *o) {
    Nd *p;
    Nd *n;
    if (o == NULL) {
        o = D_8004A7C4;
    }
    p = o->list;
    if (p != NULL) {
        do {
            n = p->next;
            func_80008DA8(p);
            p = n;
        } while (n != NULL);
    }
}


