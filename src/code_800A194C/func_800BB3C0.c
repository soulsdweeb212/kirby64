#include "common.h"

extern s8 D_80048E9C[];
void func_800BB394(s32, s32);
void func_800BB364(s32, s32, s32, s32);
typedef struct { s32 type; s32 p[2]; s32 a; s32 b; } Msg;
void func_800BB028(Msg *);

s32 func_800BE320(s32 *a0) {
    return 0;
}

void func_800BB510(s32 a0) {
    func_800BB394(D_80048E9C[a0], a0);
}

void func_800BB4E4(s32 a0, s32 a1, s32 a2) {
    func_800BB364(D_80048E9C[a0], a1, a2, a0);
}

void func_800BB3C0(s32 a, s32 b) {
    Msg m;
    m.type = 2;
    m.a = a;
    m.b = b;
    func_800BB028(&m);
}
