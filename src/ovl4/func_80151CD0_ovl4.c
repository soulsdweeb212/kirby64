#include "common.h"

typedef struct Q { u8 pad[0x10]; s8 f10, f11, f12; } Q;
typedef struct G { u8 pad[0xC]; Q *q; } G;
typedef struct E { u8 pad[0x3C]; s32 f3c; } E;
typedef struct V3 { f32 x, y, z; } V3;
extern G D_8004A3F8;
extern E *D_8015A570[];
extern void func_80018DEC(V3 *, s32, s32, s32);
extern f32 sqrtf(f32);

void func_80151CD0_ovl4(s32 arg0, s32 arg1) {
    V3 v;
    f32 len;
    f32 k;
    func_80018DEC(&v, D_8015A570[arg0]->f3c + 0x1C, arg1, arg0);
    len = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    if (len == 0.0f) {
        D_8004A3F8.q->f12 = 0;
        D_8004A3F8.q->f10 = D_8004A3F8.q->f12;
        D_8004A3F8.q->f11 = 100;
        return;
    }
    k = 100.0f / len;
    D_8004A3F8.q->f10 = (s32)(v.x * k);
    D_8004A3F8.q->f11 = (s32)(v.y * k);
    D_8004A3F8.q->f12 = (s32)(v.z * k);
}
