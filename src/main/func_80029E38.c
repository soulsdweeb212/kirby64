#include "common.h"

typedef struct Node { struct Node *next; struct Node *prev; s32 u8; } Node;
typedef struct Sub { s32 pad[5]; s32 cnt; s32 max; Node **arr; s32 u20; } Sub;
typedef struct Item { struct Item *next; struct Item *prev; } Item;
typedef struct List { Node *head; } List;
typedef struct Mgr {
    s32 u0, u4, u8, uC;
    List list; s32 u14, u18, u1C, u20, u24, u28, u2C, u30, u34;
    Item *u38; Sub *u3C; Sub *u40;
    s32 u44, u48, u4C, u50, u54, u58;
} Mgr;
typedef struct Arg { s32 u0, u4, u8, uC, u10, u14, u18; u8 u1C; } Arg;
extern Mgr *D_8003FB14;
extern void *func_8001E3D4(s32, s32, s32, s32, s32);
extern void func_80029D10(void *, s32, s32);
extern void *func_8002D120(s32, void *, s32);
extern char func_80027CB4[], func_80028318[];

void func_80029E38(Arg *arg0) {
    s32 s5 = arg0->u14;
    s32 i;
    Item *p;
    Node *q;
    Node *n;
    Node *base;
    D_8003FB14->u0 = 0;
    D_8003FB14->u4 = 0;
    D_8003FB14->u8 = 0;
    D_8003FB14->uC = 0;
    D_8003FB14->u44 = arg0->u4;
    D_8003FB14->u2C = 0;
    D_8003FB14->u28 = 0;
    D_8003FB14->u4C = arg0->u18;
    D_8003FB14->u50 = 0xB8;
    D_8003FB14->u30 = arg0->u10;
    D_8003FB14->u54 = 0;
    D_8003FB14->u58 = 1;
    D_8003FB14->u40 = func_8001E3D4(0, 0, s5, 1, 0x44);
    D_8003FB14->u40->cnt = 0;
    D_8003FB14->u40->max = arg0->u4;
    D_8003FB14->u40->arr = func_8001E3D4(0, 0, s5, arg0->u4, 4);
    D_8003FB14->u3C = func_8001E3D4(0, 0, s5, 1, 0x14);
    if (arg0->u1C != 0) {
        D_8003FB14->u40->u20 = func_8002D120(0, arg0, s5);
        D_8003FB14->u3C->pad[1] = (s32)func_80028318;
    } else {
        D_8003FB14->u3C->pad[1] = (s32)func_80027CB4;
    }
    D_8003FB14->list.head = 0;
    D_8003FB14->u14 = 0;
    D_8003FB14->u20 = 0;
    D_8003FB14->u24 = 0;
    D_8003FB14->u18 = 0;
    D_8003FB14->u1C = 0;
    base = func_8001E3D4(0, 0, s5, arg0->u4, 0x8C);
    i = 0;
    n = base;
    for (; i < arg0->u4; i++) {
        Node *t = n;
        List *l = &D_8003FB14->list;
        n->next = l->head;
        n->prev = (Node *)l;
        q = l->head;
        if (q != 0) {
            q->prev = n;
        }
        l->head = n;
        n->u8 = 0;
        func_80029D10(n, D_8003FB14->u30, s5);
        n = (Node *)((char *)n + 0x8C);
        D_8003FB14->u40->arr[D_8003FB14->u40->cnt] = t;
        D_8003FB14->u40->cnt = D_8003FB14->u40->cnt + 1;
    }
    p = func_8001E3D4(0, 0, s5, arg0->u8, 0x20);
    D_8003FB14->u38 = 0;
    for (i = 0; i < arg0->u8; i++) {
        p->next = D_8003FB14->u38;
        D_8003FB14->u38 = p;
        p = (Item *)((char *)p + 0x20);
    }
    D_8003FB14->u34 = s5;
}
