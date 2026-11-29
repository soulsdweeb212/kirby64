#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800E9560[], D_800DDFD0[], D_800E83E0[];
extern u8 D_800E7880[];
extern char func_801E6614[], func_801E66E0[], func_801EF3F0[];
void func_800A447C(s32, s32, void *);
typedef struct { u8 a, b, c, d; s32 pad[2]; s32 f0c; } A1;
typedef struct { char p[0x3A]; s8 f3a; char q[3]; u8 f3e, f3f; char r[3]; u8 f43; } A0;

void func_80265EC8(s32 a) {
    D_800E9560[*D_8004A7C4] = 0;
    func_800A447C(D_800E7880[*D_8004A7C4], 4, func_801E6614 + 0xC0);
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 4, func_801E66E0 + 4);
    }
}

void func_80269398(s32 a) {
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 0x23, func_801EF3F0 + 0xF4);
    }
}

void func_80269418(s32 a) {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 0x1C, func_801EF3F0 + 0x180);
}

void func_80269AB4(A0 *a0, A1 *a1) {
    D_800E83E0[*D_8004A7C4] = a1->c;
    a0->f43 = a1->d;
    a0->f3e = a1->a;
    a0->f3f = a1->b;
    a0->f3a = a1->f0c;
}
