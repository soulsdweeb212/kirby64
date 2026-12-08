#include "common.h"

typedef struct OSThread37030 { s32 pad[4]; u16 state; } OSThread37030;
extern OSThread37030 *D_8003FB60;
extern s32 D_8003FB58;
u32 func_80035360(void);
void func_80035380(u32);
void func_8002E58C(s32 *);

void func_80037030(void);

void func_80019A30(f32 *m, s32 arg1);
void lookAtF(f32 *m, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i);

void func_8001A13C(s32 arg0, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i);

extern u16 D_8003E330[];
extern f32 D_80040C74;
extern f32 D_80040C78;
extern f32 D_80040C70;

s32 func_80019E5C(f32 x);

s32 func_80019E14(f32 x) {
    s32 i = x * D_80040C70;
    u16 v = D_8003E330[i & 0x7FF];
    if (i & 0x800) {
        return -v;
    }
    return v;
}
