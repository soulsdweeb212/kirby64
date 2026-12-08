#include "common.h"

typedef struct GObjProcess {
    struct GObjProcess *next;
    struct GObjProcess *prev;
    struct GObjProcess *pnext;
    struct GObjProcess *pprev;
    s32 priority;
    u8 unk14;
    s8 unk15;
    struct GObj *parent;
} GObjProcess;

typedef struct GObj {
    s32 unk0;
    s32 unk4;
    struct GObj *next;
    u8 link;
    u8 padD[0x18 - 0xD];
    struct GObjProcess *procHead;
    struct GObjProcess *procTail;
} GObj;

extern GObjProcess *D_8004A560[];
extern GObj *D_8004A5F8[];

void func_800080C0(GObjProcess *proc) {
    GObjProcess *p;
    GObj *obj;
    GObj *parent;
    s32 link;

    parent = proc->parent;
    link = proc->parent->link;
    obj = proc->parent;

    for (;;) {
        for (; obj != NULL; obj = obj->next) {
            for (p = obj->procTail; p != NULL; p = p->prev) {
                if (p->priority == proc->priority) {
                    proc->pnext = p->pnext;
                    p->pnext = proc;
                    proc->pprev = p;
                    goto found;
                }
            }
        }
        if (link == 0) {
            break;
        }
        obj = D_8004A5F8[--link];
    }
    proc->pnext = D_8004A560[proc->priority];
    D_8004A560[proc->priority] = proc;
    proc->pprev = NULL;
found:
    if (proc->pnext != NULL) {
        proc->pnext->pprev = proc;
    }
    if (parent->procTail != NULL) {
        parent->procTail->next = proc;
    } else {
        parent->procHead = proc;
    }
    proc->prev = parent->procTail;
    proc->next = NULL;
    parent->procTail = proc;
}
