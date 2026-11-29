#include "common.h"

/* identical to func_80007F60 (matched), with its names changed by decompdecomp */
typedef struct FNode { struct FNode *next; } FNode;
extern char D_800402B0[];
extern FNode *D_8004A79C;
extern s32 D_8004A7A0;
void func_8002309C(char *, ...);

FNode *func_800087D8(void) {
    FNode *n;
    if (D_8004A79C == NULL) {
        func_8002309C(D_800402B0);
        while (1) {}
    }
    n = D_8004A79C;
    D_8004A79C = D_8004A79C->next;
    D_8004A7A0++;
    return n;
}
