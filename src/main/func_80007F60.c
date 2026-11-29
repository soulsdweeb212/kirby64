#include "common.h"

typedef struct FNode { struct FNode *next; } FNode;
extern char D_80040230[];
extern FNode *D_8004A540;
extern s32 D_8004A544;
void func_8002309C(char *, ...);

FNode *func_80007F60(void) {
    FNode *n;
    if (D_8004A540 == NULL) {
        func_8002309C(D_80040230);
        while (1) {}
    }
    n = D_8004A540;
    D_8004A540 = D_8004A540->next;
    D_8004A544++;
    return n;
}
