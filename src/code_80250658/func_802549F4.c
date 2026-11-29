#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern char D_801E5C04[];
extern s32 D_800E8920[];
extern f32 D_800E3210[], D_800E3750[], D_800E3C90[];
extern f32 D_801E5E2C;
void func_800A447C(s32, s32, void *);

typedef struct { char p[0x10]; f32 f10; } P;
typedef struct { char p[0x8]; s32 f8; char p2[0xC]; f32 f18; char p3[0x14]; s32 f30; } Q;
typedef struct { char p[0x24]; Q *f24; } N;
typedef struct { char p[0x80]; P *f80; char p2[0x8]; s32 f8c; } M;
extern M *D_800E1B50[];
void func_80110150(void *);
void func_80110B00(void *);
void func_80110FD4(void *);
void func_80111550(s32);
N *func_80111C88(s32, s32);
void func_80111ECC(N *);

void func_802542E8(s32 a) {
loop:
    func_800A447C(D_800DDC50[*D_8004A7C4], 1, D_801E5C04);
    goto loop;
}

void func_802549F4(s32 a) {
    D_800E8920[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = D_801E5E2C;
    D_800E3C90[*D_8004A7C4] = 10.0f;
}

s32 func_8026A89C(s32 a0, s32 a1) {
    M *o = D_800E1B50[*D_8004A7C4];
    N *n;
    char buf[0x20];
    func_80111550(*D_8004A7C4);
    n = func_80111C88(o->f8c, *D_8004A7C4);
    if (n != NULL) {
        if (a0 != 0) {
            n->f24->f8 = a0;
        }
        if (a1 != 0) {
            n->f24->f30 = a1;
        }
        func_80111ECC(n);
    }
    func_80110B00(buf);
    func_80110150(buf);
    return 0;
}

s32 func_8026A944(s32 a0) {
    M *o = D_800E1B50[*D_8004A7C4];
    N *n;
    char buf[0x20];
    func_80111550(*D_8004A7C4);
    n = func_80111C88(o->f8c, *D_8004A7C4);
    if (n != NULL) {
        if (a0 != 0) {
            n->f24->f8 = a0;
            n->f24->f18 = o->f80->f10;
        }
        func_80111ECC(n);
    }
    func_80110B00(buf);
    func_80110FD4(buf);
    func_80110150(buf);
    return 0;
}
