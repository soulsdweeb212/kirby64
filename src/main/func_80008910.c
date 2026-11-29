#include "common.h"

/* identical to func_80007F60 (matched), with its names changed by decompdecomp */
typedef struct FNode { struct FNode *next; } FNode;
extern char D_800402E0[];
extern FNode *D_8004A7AC;
extern s32 D_8004A7B0;
void func_8002309C(char *, ...);

FNode *func_80008910(void) {
    FNode *n;
    if (D_8004A7AC == NULL) {
        func_8002309C(D_800402E0);
        while (1) {}
    }
    n = D_8004A7AC;
    D_8004A7AC = D_8004A7AC->next;
    D_8004A7B0++;
    return n;
}
