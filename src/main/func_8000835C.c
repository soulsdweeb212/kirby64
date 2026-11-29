#include "common.h"

typedef struct FreeNode { u32 unk0; struct FreeNode *next; } FreeNode;
extern FreeNode *D_8004A678;
extern s32 D_8004A78C;

FreeNode *func_8000835C(void) {
    FreeNode *p;
    if (D_8004A678 == NULL) {
        return NULL;
    }
    p = D_8004A678;
    D_8004A678 = p->next;
    D_8004A78C++;
    return p;
}
