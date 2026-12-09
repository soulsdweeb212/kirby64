#include "common.h"

typedef struct ObjB { u8 pad[0x8C]; struct ObjC *unk8C; u8 pad90[0x9C - 0x90]; s32 unk9C; } ObjB;
typedef struct ObjD { s32 unk0; s32 unk4; } ObjD;
typedef struct ObjC { s32 unk0; s32 unk4; ObjD *unk8; } ObjC;
typedef struct N { char p[0x24]; s32 *f24; } N;
typedef struct V3 { s32 x, y, z; } V3;
typedef struct E { V3 v; u8 pad[0xC]; f32 f; u8 pad2[4]; } E;
extern s32 *D_8004A7C4;
extern ObjB *D_800E1B50[];
extern f32 D_800E17D0[];
extern E D_801CE730;
extern E D_801D0450[];
extern s32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
N *func_801A0464(void);
void func_80111ECC(N *);
void func_801A04B8(void);
void func_801A3618(E *);
void func_8011BF4C(E *, s32);
void func_800A7F74(s32, s32, s32, s32, f32, f32);

void func_801A0D48(s32 arg0);

void func_801A03E4(s32 arg0) {
    ObjB *o = D_800E1B50[*D_8004A7C4];
    N *n;
    ObjD *d;

    n = func_801A0464();
    d = o->unk8C->unk8;
    if (d->unk4 == 0 && arg0 != 0) {
        n->f24[2] = arg0;
    }
    func_80111ECC(n);
    func_801A04B8();
}


