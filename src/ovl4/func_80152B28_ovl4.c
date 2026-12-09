#include "common.h"

extern s32 D_8004A404;
extern void D_80151DDC(s32);
extern s32 D_8015A570[];
extern void func_801514A0_ovl4(s32, s32);
extern void func_80151E60_ovl4(s32, s32);
typedef struct { s32 a, b, c, d; } Q8018EC68;
extern Q8018EC68 D_8004A3F8;

void func_80152B28_ovl4(s32 *p) {
    s32 i = *p;
    s32 x = D_8004A404;
    D_80151DDC(i);
    func_801514A0_ovl4(D_8015A570[i], x);
    D_8004A3F8.d += 0x18;
    func_80151E60_ovl4((s32)p, x);
}
