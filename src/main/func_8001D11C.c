#include "common.h"

typedef struct { s32 unk0; s32 unk4; } Th391B0;
extern Th391B0 *D_8003FD60;
extern s32 func_80035360(void);
extern void func_80035380(s32);

s32 func_800391B0(void) {
    register s32 mask;
    s32 r;

    mask = func_80035360();
    r = D_8003FD60->unk4;
    func_80035380(mask);
    return r;
}

extern f32 D_80040C9C;
extern f32 D_80040CA0;
extern f32 D_80040CA4;
void func_8001BA04(f32 *m, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void func_8001BBAC(s32 a0, f32 a1, f32 a2, f32 a3);
void func_80019C60(f32 *m, s32 a1);

void func_8001D11C(f32 *m, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7) {
    func_8001BA04(m, a1, a2, a3, (a4 * D_80040C9C) / 180.0f, a5, a6, a7);
}

void func_8001D184(s32 arg0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7) {
    f32 m[16];
    func_8001BA04(m, a1, a2, a3, (a4 * D_80040CA0) / 180.0f, a5, a6, a7);
    func_80019C60(m, arg0);
}

void func_8001D200(s32 a0, f32 a1, f32 a2, f32 a3) {
    func_8001BBAC(a0, (a1 * D_80040CA4) / 180.0f, (a2 * D_80040CA4) / 180.0f, (a3 * D_80040CA4) / 180.0f);
}
