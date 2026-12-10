#include "common.h"

typedef struct Color4 {
    u8 r, g, b, a;
} Color4;

typedef struct Node {
    struct Node *next;
    u8 pad4[0x54];
    Color4 c58;
    u8 pad5C[4];
    Color4 c60;
} Node;

typedef struct Obj {
    u8 pad0[0x80];
    Node *list;
} Obj;

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern s32 D_800EA360[];
extern s32 D_800EA520[];
extern Color4 *D_801E2BDC[];
extern Color4 *D_801E2C00[];
extern Color4 *D_801E2C54[];
extern Color4 *D_801E2C78[];

void func_801DF910_ovl11(Obj *arg0) {
    Color4 *a;
    Color4 *b;
    Node *n;
    s32 idx;
    u8 *p;

    p = D_800E1B50[*D_8004A7C4];
    idx = *(s32 *)(p + 0x6C) + D_800EA360[*D_8004A7C4] * 3 - 3;
    if (D_800EA520[*D_8004A7C4] == 0) {
        a = D_801E2BDC[idx];
        b = D_801E2C00[idx];
    } else {
        a = D_801E2C54[idx];
        b = D_801E2C78[idx];
    }
    n = arg0->list;
    while (n != NULL) {
        n->c58 = *a;
        n->c60 = *b;
        n = n->next;
    }
}
