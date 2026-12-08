#include "common.h"

typedef struct FNode { struct FNode *next; } FNode;
extern char D_80040230[];
extern FNode *D_8004A540;
extern s32 D_8004A544;
extern s32 D_8004A508;
extern s32 D_8004A50C;
extern void *D_8004A560[];
void func_8002309C(char *, s32 *, FNode **);

FNode *func_80007F60(void);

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

void func_800081C4(GObj *o);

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
