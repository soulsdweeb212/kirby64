#include "common.h"

typedef struct L { u8 pad[0x2C]; void *cb; } L;
typedef struct Cm { u8 pad[3]; u8 idx; s32 w; } Cm;
extern Cm *D_8015A560;
extern L *D_800DE350[];
extern L *D_8015A570[];
extern void func_80152B28_ovl4(void);
extern void func_8015170C_ovl4(void);

void func_8018F5BC(void);

void func_801534D4_ovl4(void) {
    D_800DE350[D_8015A560->idx]->cb = func_80152B28_ovl4;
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

