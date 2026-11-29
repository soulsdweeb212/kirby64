#include "common.h"

typedef struct Task { s32 state; s32 pad4; s32 pad8; struct Task *next; } Task;
extern Task *D_80048B84;
extern Task *D_80048B8C;
extern Task *D_80048B94;
extern Task *D_80048B9C;
extern Task *D_80048BA4;

s32 func_80000B64(s32 arg0) {
    Task *t;

    if (D_80048B8C != NULL && D_80048B8C->state == 1) {
        return 0;
    }
    for (t = D_80048B94; t != NULL; t = t->next) {
        if (t->state == 1) {
            return 0;
        }
    }
    for (t = D_80048B84; t != NULL; t = t->next) {
        if (t->state == 1) {
            return 0;
        }
    }
    if (D_80048BA4 != NULL && D_80048BA4->state == 1) {
        return 0;
    }
    for (t = D_80048B9C; t != NULL; t = t->next) {
        if (t->state == 1) {
            return 0;
        }
    }
    return 1;
}
