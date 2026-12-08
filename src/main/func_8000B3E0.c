#include "common.h"

typedef struct N { s32 p; struct N *next; } N;
extern N *D_8004A578[32];
extern N *D_8004A5F8[32];
typedef s32 (*CB)(N *, s32);

void func_8000B448(CB cb, s32 arg);

void func_8000B3E0(s32 idx, CB cb, s32 arg) {
    N *n = D_8004A578[idx];
    N *nx;
    if (n != 0) {
        do {
            nx = n->next;
            cb(n, arg);
            n = nx;
        } while (nx != 0);
    }
}


