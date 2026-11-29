#include "common.h"

typedef struct { u8 pad[8]; s32 u8; } E;
typedef struct { u8 pad[4]; f32 a, b, c; } V;
extern s32 *D_8004A7C4;
extern E *D_800DFBD0[];
extern f32 D_800E2790[];
extern struct { u8 pad[4]; V *v; } D_8022FAB0;
extern s32 D_800E8920[];
extern u8 D_8012E7C0[];
extern s16 D_800D6FB2;
extern s32 D_800DDC54, D_800DDC58, D_800DE510[];
extern u8 D_80229100[];
extern s32 D_8012E7F0;
extern f32 D_8022FA34;
void func_800B2340(f32 *, s32, s32);
void func_800AEC08(s32, s32, s32);
void func_800B1EC8(s32, void *);
void func_80153984(void);
void func_80121828(s32, s32, f32, f32);
void func_8011E548(void);
void func_8011DAF8(void);
void func_800A7678(s32);

void func_802A6658(s32 arg0) {
    f32 sp1C[3];
    func_800B2340(sp1C, D_800DFBD0[*D_8004A7C4]->u8, 0xFFFF);
    D_8022FAB0.v->a = sp1C[0];
    D_8022FAB0.v->b = D_800E2790[*D_8004A7C4];
    D_8022FAB0.v->c = sp1C[2];
}

void func_802A6A4C(void) {
    D_8012E7C0[0x17] = 1;
    D_8012E7C0[0xC] = 0;
    *(s32 *)D_8012E7C0 = -1;
    D_800D6FB2 = 2;
    func_800B1EC8(D_800DE510[*D_8004A7C4], D_80229100);
    func_800AEC08(0x13, 1, 2);
    D_800DDC54 = 7;
    func_800AEC08(0x13, 2, 3);
    D_800DDC58 = 8;
}

void func_802A55FC(s32 arg0) {
    if (D_8012E7F0 != 0) {
        func_80153984();
        func_80121828(0, 0, D_8022FA34, 16.0f);
    }
    func_8011E548();
    func_8011DAF8();
}

void func_802A4600(s32 a0, s32 a1, f32 a2) {
    if (a1 == 0 && a2 != 0.0f && D_800E8920[*D_8004A7C4] != 0) {
        func_800A7678(0x4A);
    }
}
