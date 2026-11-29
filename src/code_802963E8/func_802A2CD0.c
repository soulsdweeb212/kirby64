#include "common.h"

extern u32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_8012E88C;
extern char D_801924AC[];
void func_8016854C(void *, void *, f32, void *);
void func_80122F6C(s32, s32);

void func_802A2CD0(void *arg0) {
    if (D_8012E88C < D_800E3210[*D_8004A7C4]) {
        func_8016854C(D_801924AC, *(void **)(*(char **)((char *)arg0 + 0x3C) + 0x10), 1.0f, arg0);
    }
    if (D_800D6FE8 & 0x8000) {
        D_800E64D0[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
        D_800E6690[*D_8004A7C4] = D_800EAA60[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_800EAC20[*D_8004A7C4];
        func_80122F6C(3, 5);
    }
}
