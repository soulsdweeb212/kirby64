#include "common.h"

typedef struct I { u8 pad[0x98]; f32 f; } I;
typedef struct J { u8 pad[0x80]; I *i; } J;
typedef struct K { u8 pad[0x3C]; J *j; } K;
extern f32 D_8015A554;
extern void func_80153228_ovl4(s32);
extern void func_80154858_ovl4(void);

void func_8018FC74(K *k);

extern u16 D_80048F22;
extern s32 D_8015A68C;
extern void func_80153E1C_ovl4(s32);

void func_80153B80_ovl4(s32 a) {
    if ((D_80048F22 & 0x9000) && (D_8015A68C & 1)) {
        func_80153E1C_ovl4(1);
        return;
    }
    if ((D_80048F22 & 0x1000) && (D_8015A68C & 2)) {
        func_80153E1C_ovl4(2);
        return;
    }
    if ((D_80048F22 & 0x4000) && (D_8015A68C & 0x10)) {
        func_80153E1C_ovl4(3);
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
extern void func_801536A0_ovl4(void);
extern void func_8015374C_ovl4(void);
extern void func_8000A904(O *, s32, s32);


