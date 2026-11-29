#include "common.h"

typedef struct N { struct N *next; struct N *prev; s32 pad[5]; } N;
typedef struct { N *first; N *prev; s32 a, b, c; } L;

void func_80026260(L *list, N *nodes, s32 count) {
    s32 i;
    N *n;
    list->c = 0;
    list->a = 0;
    list->b = 0;
    list->first = 0;
    list->prev = 0;
    for (i = 0; i < count; i++) {
        n = &nodes[i];
        n->next = list->first;
        n->prev = (N *)list;
        if (list->first != 0) {
            list->first->prev = n;
        }
        list->first = n;
    }
}
