#include "common.h"

/* identical to func_80007F60 (matched), with its names changed by decompdecomp */
typedef struct FNode { struct FNode *next; } FNode;
extern char D_80040250[];
extern FNode *D_8004A554;
extern s32 D_8004A548;
void func_8002309C(char *, ...);

FNode *func_80007FE4(void) {
    FNode *n;
    if (D_8004A554 == NULL) {
        func_8002309C(D_80040250);
        while (1) {}
    }
    n = D_8004A554;
    D_8004A554 = D_8004A554->next;
    D_8004A548++;
    return n;
}
