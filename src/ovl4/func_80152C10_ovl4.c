#include "common.h"

extern s32 D_8004A404;
extern void func_80151E10_ovl4(s32);
extern void func_801514A0_ovl4(s32, s32);
extern void func_80151E60_ovl4(s32, s32);
typedef struct { s32 a, b, c, d; } Q4;
extern Q4 D_8004A3F8;
typedef struct L { u8 pad[0x2C]; void *cb; } L;
extern L *D_8015A570[];

void func_80152C10_ovl4(s32 *p) {
    s32 i = *p;
    s32 x = D_8004A404;
    func_80151E10_ovl4(i);
    func_801514A0_ovl4((s32)D_8015A570[i], x);
    D_8004A3F8.d += 0x18;
    func_80151E60_ovl4((s32)p, x);
}
