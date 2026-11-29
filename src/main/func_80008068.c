#include "common.h"

/* identical to func_80007F60 (matched), with its names changed by decompdecomp */
typedef struct FNode { struct FNode *next; } FNode;
extern char D_80040274[];
extern FNode *D_8004A55C;
extern s32 D_8004A570;
void func_8002309C(char *, ...);

FNode *func_80008068(void) {
    FNode *n;
    if (D_8004A55C == NULL) {
        func_8002309C(D_80040274);
        while (1) {}
    }
    n = D_8004A55C;
    D_8004A55C = D_8004A55C->next;
    D_8004A570++;
    return n;
}
