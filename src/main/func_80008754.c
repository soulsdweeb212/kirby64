#include "common.h"

/* identical to func_80007F60 (matched), with its names changed by decompdecomp */
typedef struct FNode { struct FNode *next; } FNode;
extern char D_80040294[];
extern FNode *D_8004A790;
extern s32 D_8004A794;
void func_8002309C(char *, ...);

FNode *func_80008754(void) {
    FNode *n;
    if (D_8004A790 == NULL) {
        func_8002309C(D_80040294);
        while (1) {}
    }
    n = D_8004A790;
    D_8004A790 = D_8004A790->next;
    D_8004A794++;
    return n;
}
