#include "common.h"

void func_8000B6BC(s32);
s32 func_8010DF9C(f32 *);
void func_8010E288(s32, u8);
u8 func_8010E2A0(s32);
extern s32 *D_8004A7C4;
extern f32 D_800D6B14;
extern s32 D_800DEF90[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_8012BCE0;

void pad_80118638(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
}

void func_80118638(s32 *arg0) {
    s32 obj;
    u8 val;
    s32 idx;
    f32 pos[3];

    idx = *arg0;
    pos[0] = D_800E25D0[idx];
    pos[1] = D_800E2790[idx];
    pos[2] = D_800E2950[idx];
    if (func_8010DF9C(pos) != 0) {
        obj = D_8012BCE0;
    }
    D_800DEF90[*D_8004A7C4] = 0;
    val = func_8010E2A0(obj);
    while (1) {
        func_8010E288(obj, 0x50);
        func_8000B6BC(120.0f * D_800D6B14);
        func_8010E288(obj, val);
        func_8000B6BC(60.0f * D_800D6B14);
    }
}
