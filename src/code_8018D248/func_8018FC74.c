#include "common.h"

typedef struct I { u8 pad[0x98]; f32 f; } I;
typedef struct J { u8 pad[0x80]; I *i; } J;
typedef struct K { u8 pad[0x3C]; J *j; } K;
extern f32 D_8015A554;
extern void func_80153228(s32);
extern void func_80154858(void);

void func_8018FC74(K *k) {
    if (D_8015A554 == k->j->i->f) {
        func_80153228(0x3F);
        func_80154858();
    }
}

extern u16 D_80048F22;
extern s32 D_8015A68C;
extern void func_80153E1C(s32);

void func_8018FCC0(s32 a) {
    if ((D_80048F22 & 0x9000) && (D_8015A68C & 1)) {
        func_80153E1C(1);
        return;
    }
    if ((D_80048F22 & 0x1000) && (D_8015A68C & 2)) {
        func_80153E1C(2);
        return;
    }
    if ((D_80048F22 & 0x4000) && (D_8015A68C & 0x10)) {
        func_80153E1C(3);
    }
}

typedef struct O { u8 pad[0x2C]; void *cb; } O;
typedef struct Cm { u8 pad[3]; u8 idx; } Cm;
typedef struct P1 { u8 pad[0x3C]; struct P2 *p; } P1;
typedef struct P2 { u8 pad[0x80]; s32 flags; } P2;
extern Cm *D_8015A560;
extern O *D_800DE350[];
extern O *D_8015A66C;
extern O *D_8015A668;
extern P1 *D_800D799C;
extern void func_801536A0(void);
extern void func_8015374C(void);
extern void func_8000A904(O *, s32, s32);

void func_8018FBE8(void) {
    D_8015A66C = D_800DE350[D_8015A560->idx];
    D_8015A66C->cb = func_801536A0;
    D_800D799C->p->flags |= 2;
}

void func_8018FB88(void) {
    D_8015A668 = D_800DE350[D_8015A560->idx];
    func_8000A904(D_8015A668, 0x10, 1);
    D_8015A668->cb = func_8015374C;
}
