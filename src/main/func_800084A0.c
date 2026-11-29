#include "common.h"

typedef struct GObj {
    u32 unk0;
    struct GObj *next;
    struct GObj *prev;
    u8 link;
    u8 padD[3];
    u32 prio;
} GObj;

typedef struct FreeNode { u32 unk0; struct FreeNode *next; } FreeNode;
extern FreeNode *D_8004A678;
extern s32 D_8004A78C;

FreeNode *func_8000835C(void) {
    FreeNode *p = D_8004A678;
    if (p == NULL) {
        return NULL;
    }
    D_8004A78C++;
    D_8004A678 = p->next;
    return p;
}

extern GObj *D_8004A578[];
extern GObj *D_8004A5F8[];

void func_800083CC(GObj *obj, GObj *after) {
    obj->prev = after;
    if (after != NULL) {
        obj->next = after->next;
        after->next = obj;
    } else {
        obj->next = D_8004A578[obj->link];
        D_8004A578[obj->link] = obj;
    }
    if (obj->next != NULL) {
        obj->next->prev = obj;
    } else {
        D_8004A5F8[obj->link] = obj;
    }
}

void func_80008434(GObj *obj) {
    GObj *p = D_8004A5F8[obj->link];
    while (p != NULL && p->prio < obj->prio) {
        p = p->prev;
    }
    func_800083CC(obj, p);
}

void func_800084A0(GObj *obj) {
    GObj *p = D_8004A578[obj->link];
    while (p != NULL && obj->prio < p->prio) {
        p = p->next;
    }
    func_800083CC(obj, p != NULL ? p->prev : D_8004A5F8[obj->link]);
}
