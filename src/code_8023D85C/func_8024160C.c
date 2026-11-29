#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern char func_801E0B94[];
extern s32 D_800E9C60[];
extern void *D_800E1B50[];
void func_800A447C(s32, s32, void *);
void func_800A7678(s32);
void func_800FD570(s32, s32, f32, s32, f32);
void func_801A3E80(s32);
void func_800BB468(s32, s32);
void func_800FB914(s32);

void func_8024160C(s32 a) {
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, func_801E0B94 + 0x30);
}

typedef struct { char pad[0x18]; s32 f18; s32 f1C; } Q;
typedef struct { s32 *p; } R;
typedef struct { char pad0[0x10]; s32 **f10; } S;
typedef struct { char pad[0x40]; u8 f40; char pad2[0x47]; S *f88; char pad3[0xC]; Q *f94; } O;

void func_802411E8(s32 a) {
    O *o = D_800E1B50[*D_8004A7C4];
    Q *q = o->f94;
    o->f40 = 1;
    if (q->f1C != 0x80000000) {
        func_800A7678(q->f1C);
        q = o->f94;
    }
    func_800FD570(0, q->f18, 0.0f, **o->f88->f10, 0.0f);
    func_801A3E80(a);
}

void func_80241808(s32 a, s32 b, f32 c) {
    if (b == 0 && (s32)c == 1) {
        D_800E9C60[*D_8004A7C4] = 0;
        func_800BB468(0, 0);
        func_800FB914(2);
    }
}
