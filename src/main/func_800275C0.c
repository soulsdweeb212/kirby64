#include "common.h"

typedef struct N { struct N *next; struct N *prev; } N;
extern u8 *D_8003FB14;
extern void func_80025F74(N *);

void func_800275C0(N *s) {
    u8 *b;
    N *t;
    func_80025F74(s);
    b = D_8003FB14;
    s->next = *(N **)(b + 0x20);
    b += 0x20;
    s->prev = (N *)b;
    t = *(N **)b;
    if (t != NULL) {
        t->prev = s;
    }
    *(N **)b = s;
}
