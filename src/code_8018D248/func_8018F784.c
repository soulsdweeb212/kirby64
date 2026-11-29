#include "common.h"

typedef struct L { u8 pad[0x2C]; void *cb; } L;
typedef struct Cm { u8 pad[3]; u8 idx; s32 w; } Cm;
extern Cm *D_8015A560;
extern L *D_800DE350[];
extern L *D_8015A570[];
extern void func_801524C8(void);
extern void func_80152C84(void);
extern void func_801536A0(void);

void func_8018F784(void) {
    D_800DE350[D_8015A560->idx]->cb = func_801524C8;
}

void func_8018F728(void) {
    D_800DE350[D_8015A560->idx]->cb = func_80152C84;
    D_8015A570[D_8015A560->idx] = D_800DE350[D_8015A560->w];
}

void func_8018F820(void) {
    D_800DE350[D_8015A560->idx]->cb = func_801536A0;
}

extern s32 D_8004A404;
extern void func_80151E10(s32);
extern void func_801514A0(s32, s32);
extern void func_80152138(s32, s32);
typedef struct { s32 a, b, c, d; } Q4;
extern Q4 D_8004A3F8;

void func_8018EDC4(s32 *p) {
    s32 i = *p;
    s32 x = D_8004A404;
    func_80151E10(i);
    func_801514A0((s32)D_8015A570[i], x);
    D_8004A3F8.d += 0x18;
    func_80152138((s32)p, x);
}
