#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800EA360[];
extern char D_801F4564, D_801F4570;
extern f32 D_801F4B44;
extern s32 D_800DFBD0[];
void func_800A447C(s32, s32, void *);
s32 func_801A0D74(s32);
void func_801E6030(void);
void func_8019BE9C(s32);
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);

void func_801E8184(void) {
    s32 r = 0;
    if (D_800E9C60[*D_8004A7C4] != 0) {
        r = func_801A0D74(0);
    }
    if (r == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_801F4564);
    }
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_8019BE9C(1);
        func_801E6030();
    }
}

void func_801E88E4(s32 *arg0) {
    f32 *p = (f32 *)(*(s32 *)(D_800DFBD0[*D_8004A7C4] + 0xC));
    f32 v;
    f32 *q = (f32 *)((char *)p + 0x1C);
    *q = *q + D_801F4B44 * (f32)*arg0;
    v = *q;
    if (v < 0.0f) v = -v;
    if (v > 10.0f) {
        *q = (f32)*arg0 * 10.0f;
    }
}

void func_801E8988(s32 a) {
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_801F4570);
}

void func_801E8BA8(s32 a) {
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800EA360[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800AA864(0x1035F, 1);
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
