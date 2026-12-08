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


typedef struct { s16 a, b, c, d, e, f, g; } Rect;
