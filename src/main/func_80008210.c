#include "common.h"

typedef struct FNode { struct FNode *next; } FNode;
extern char D_80040230[];
extern FNode *D_8004A540;
extern s32 D_8004A544;
extern s32 D_8004A508;
extern s32 D_8004A50C;
extern void *D_8004A560[];
void func_8002309C(char *, s32 *, FNode **);

FNode *func_80007F60(void) {
    FNode *n = D_8004A540;
    if (n == NULL) {
        func_8002309C(D_80040230, &D_8004A544, &D_8004A540);
        while (1) {}
    }
    D_8004A544++;
    D_8004A540 = n->next;
    return n;
}

typedef struct GObj {
    struct GObj *next0;
    struct GObj *prev4;
    struct GObj *next8;
    struct GObj *prevC;
    s32 idx;
    s32 pad14;
    struct GObj *head;
    struct GObj *tail;
} GObj;

void func_800081C4(GObj *o) {
    if (o->prevC != NULL) {
        o->prevC->next8 = o->next8;
    } else {
        D_8004A560[o->idx] = o->next8;
    }
    if (o->next8 != NULL) {
        o->next8->prevC = o->prevC;
    }
}

void func_80008210(GObj *o) {
    GObj *p = o->head;
    func_800081C4(o);
    if (o->prev4 != NULL) {
        o->prev4->next0 = o->next0;
    } else {
        p->head = o->next0;
    }
    if (o->next0 != NULL) {
        o->next0->prev4 = o->prev4;
    } else {
        p->tail = o->prev4;
    }
}

typedef struct { s16 a, b, c, d, e, f, g; } Rect;
void func_80007C9C(s16 *r) {
    s16 x = D_8004A508 * 2;
    s16 y;
    r[4] = x;
    r[0] = x;
    r[6] = 0x1FF;
    y = D_8004A50C * 2;
    r[5] = y;
    r[1] = y;
    r[2] = r[6];
}
