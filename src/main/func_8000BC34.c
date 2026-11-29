#include "common.h"

typedef struct Nd { s32 p0; struct Nd *next; } Nd;
extern Nd *D_8004A578[32];
extern void func_8000A29C(Nd *);

void func_8000BC34(void) {
    s32 i;
    Nd *n;
    Nd *c;
    for (i = 0; i < 32; i++) {
        c = D_8004A578[i];
        while (c != NULL) {
            n = c->next;
            func_8000A29C(c);
            c = n;
        }
    }
}
