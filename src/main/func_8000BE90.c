#include "common.h"

typedef struct DObj {
    u8 pad0[8];
    struct DObj *sib_next;
    u8 padC[4];
    struct DObj *child;
    struct DObj *parent;
} DObj;

DObj *func_8000BE90(DObj *dobj) {
    if (dobj->child != NULL) {
        dobj = dobj->child;
    } else if (dobj->sib_next != NULL) {
        dobj = dobj->sib_next;
    } else {
        while (1) {
            if (dobj->parent == (DObj *)1) {
                dobj = NULL;
                break;
            } else if (dobj->parent->sib_next != NULL) {
                dobj = dobj->parent->sib_next;
                break;
            } else {
                dobj = dobj->parent;
            }
        }
    }
    return dobj;
}
