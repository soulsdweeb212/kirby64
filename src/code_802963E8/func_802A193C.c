#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[], D_800E9720[], D_800DDC50[], D_800E5F90;
extern f32 D_800E64D0[], D_800E6690[], D_800E6850[];
extern u8 D_8012E7C0[];
extern u8 D_8022F5B0[];
void func_8011CF58(void);
void func_801230E8(s32, s32, s32);
void func_800AFA14(void);
void func_800A447C(s32, s32, void *);
void func_800B1900(u16, f32 *, u8 *);

void func_802A20E0(s32 arg0) {
    D_800E9720[*D_8004A7C4] = 0;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 1;
    func_801230E8(0x203A2, 0x203A3, 0);
    func_800AFA14();
}

void func_802A193C(s32 arg0) {
    func_800A447C(D_800DDC50[*D_8004A7C4], 0x1A, D_8022F5B0);
}

void func_802A09AC(s32 arg0) {
    f32 v;
    if (D_800E5F90 == 5) {
        D_800E6850[*D_8004A7C4] = 0.0f;
        v = D_800E6850[*D_8004A7C4];
        D_800E6690[*D_8004A7C4] = v;
        D_800E64D0[*D_8004A7C4] = v;
        D_8012E7C0[0x17] = 1;
        D_8012E7C0[0xC] = 0x4E;
        func_800B1900(*(u16 *)((u8 *)D_8004A7C4 + 2), D_800E6850, D_8012E7C0);
    }
}
