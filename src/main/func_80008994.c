#include "common.h"

/* identical to func_80007F60 (matched), with its names changed by decompdecomp */
typedef struct FNode { struct FNode *next; } FNode;
extern char D_800402F8[];
extern FNode *D_8004A7BC;
extern s32 D_8004A7C0;
void func_8002309C(char *, ...);

FNode *func_80008994(void) {
    FNode *n;
    if (D_8004A7BC == NULL) {
        func_8002309C(D_800402F8);
        while (1) {}
    }
    n = D_8004A7BC;
    D_8004A7BC = D_8004A7BC->next;
    D_8004A7C0++;
    return n;
}
