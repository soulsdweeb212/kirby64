#include "common.h"

/* identical to func_8001A13C (matched), with its names changed by decompdecomp */
typedef struct OSThread37030 { s32 pad[4]; u16 state; } OSThread37030;
extern OSThread37030 *D_8003FB60;
extern s32 D_8003FB58;
u32 func_80035360(void);
void func_80035380(u32);
void func_8002E58C(s32 *);

void func_80037030(void) {
    register u32 saveMask = func_80035360();
    D_8003FB60->state = 2;
    func_8002E58C(&D_8003FB58);
    func_80035380(saveMask);
}

void func_80019C60(f32 *m, s32 arg1);
void func_8001C968(f32 *m, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i);

void func_8001C9CC(s32 arg0, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i) {
    f32 m[16];
    func_8001C968(m, a, b, c, d, e, f, g, h, i);
    func_80019C60(m, arg0);
}

extern u16 D_8003E330[];
extern f32 D_80040C74;
extern f32 D_80040C78;
extern f32 D_80040C70;

s32 func_80019E5C(f32 x) {
    s32 i = (x + D_80040C74) * D_80040C78;
    u16 v = D_8003E330[i & 0x7FF];
    if (i & 0x800) {
        return -v;
    }
    return v;
}

s32 func_80019E14(f32 x) {
    s32 i = x * D_80040C70;
    u16 v = D_8003E330[i & 0x7FF];
    if (i & 0x800) {
        return -v;
    }
    return v;
}
