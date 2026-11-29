#include "common.h"

extern s32 *D_8004A7C4;
extern s32 **D_800DF690[];
extern s32 **D_800DF850[];
extern s32 D_800DFF50[];
extern s32 D_800E0110[];
extern s32 D_800DF690s[];
typedef struct { s32 p[6]; s32 *f18; s32 f1C; } Hd2;
extern Hd2 *D_800D0184[];
extern Hd2 *D_800DF4D0[];
extern s32 D_800DFBD0[];
s32 func_800A9B48(s32);
void func_800AEE20(s32, f32);
void func_800AEEB4(s32, f32);
void func_800A8578(s32);
s32 func_800A8358(s32, s32, s32);
void func_80002E48(s32, s32, s32);

void func_800A9DE4(s32 a0, f32 a1) {
    s32 i = *D_8004A7C4 * 4;
    if (a0 != *(s32 *)((u8 *)D_800DFF50 + i) && a0 != *(s32 *)((u8 *)D_800E0110 + i)) {
        if (func_800A9B48(a0) != 0) {
            func_800AEEB4(**(s32 ***)&D_800DF850[*D_8004A7C4], a1);
        } else {
            func_800AEE20(**(s32 ***)&D_800DF690[*D_8004A7C4], a1);
        }
    }
}

void func_800A9D64(s32 a0) {
    s32 *p;
    p = (s32 *)&D_800DF690[a0];
    if (*p != -1) {
        func_800A8578(*p | 2);
        *p = -1;
    }
    p = (s32 *)&D_800DF850[a0];
    if (*p != -1) {
        func_800A8578(*p | 2);
        *p = -1;
    }
}

s32 func_800A9AA8(u32 a0, s32 a1) {
    s32 size;
    s32 r;
    s32 *e;
    s32 base;
    Hd2 *h;
    s32 idx = a0 & 0xFFFF;
    h = D_800D0184[a0 >> 16];
    e = h->f18;
    base = h->f1C;
    e += idx;
    size = (e[1] - e[0] + 3) & 0xFFFFFC;
    r = func_800A8358(size | a1, a1, idx);
    func_80002E48(e[0] + base, r, size & 0xFFFFFC);
    return r;
}

void func_800A9A2C(s32 a0) {
    s32 v = D_800DF4D0[a0]->f1C;
    if (v == 0) {
        D_800DFBD0[*D_8004A7C4] = -1;
    } else {
        D_800DFBD0[*D_8004A7C4] = func_800A8358((v * 4) | 1, 0, 0);
    }
}
