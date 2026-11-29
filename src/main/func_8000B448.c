#include "common.h"

typedef struct N { s32 p; struct N *next; } N;
extern N *D_8004A578[32];
typedef s32 (*CB)(N *, s32);

void func_8000B448(CB cb, s32 arg) {
    s32 i;
    N *n;
    N *nx;
    for (i = 0; i < 32; i++) {
        n = D_8004A578[i];
        while (n != 0) {
            nx = n->next;
            cb(n, arg);
            n = nx;
        }
    }
}
