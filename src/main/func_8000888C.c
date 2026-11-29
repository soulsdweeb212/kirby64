#include "common.h"

/* identical to func_80007F60 (matched), with its names changed by decompdecomp */
typedef struct FNode { struct FNode *next; } FNode;
extern char D_800402C8[];
extern FNode *D_8004A7A4;
extern s32 D_8004A7A8;
void func_8002309C(char *, ...);

FNode *func_8000888C(void) {
    FNode *n;
    if (D_8004A7A4 == NULL) {
        func_8002309C(D_800402C8);
        while (1) {}
    }
    n = D_8004A7A4;
    D_8004A7A4 = D_8004A7A4->next;
    D_8004A7A8++;
    return n;
}
