#include "common.h"

typedef struct L { u8 pad[0x2C]; void *cb; } L;
typedef struct Cm { u8 pad[3]; u8 idx; s32 w; } Cm;
extern Cm *D_8015A560;
extern L *D_800DE350[];
extern L *D_8015A570[];
extern void func_80152B28(void);
extern void func_8015170C(void);

void func_8018F5BC(void) {
    D_800DE350[D_8015A560->idx]->cb = func_8015170C;
}

void func_8018F614(void) {
    D_800DE350[D_8015A560->idx]->cb = func_80152B28;
    D_8015A570[D_8015A560->idx] = D_800DE350[D_8015A560->w];
}

typedef struct R { u8 pad[0x58]; u8 c[4]; } R;
typedef struct Q { u8 pad[0x80]; R *r; } Q;
typedef struct P { u8 pad[0x3C]; Q *q; } P;
typedef struct T { u8 pad[0x84]; u32 col; } T;
typedef struct S { u8 pad[0x3C]; T *t; } S;
extern P *D_8015A66C;
extern S *D_800D799C;
extern void func_80010988(void);

void func_80190818(void) {
    u8 *c;
    if (D_8015A66C != NULL) {
        c = D_8015A66C->q->r->c;
        D_800D799C->t->col = (c[0] << 24) | (c[1] << 16) | (c[2] << 8) | 0xFF;
    }
    func_80010988();
}
