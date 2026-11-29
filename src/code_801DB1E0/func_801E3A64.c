#include "common.h"

typedef struct { u8 kind; u8 pad[0x23]; f32 f24; } Src801E3A64;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern u8 D_800E76C0[];
extern s8 D_800E7730[];
extern s16 D_800E77A0[];
extern u8 D_800E7880[];
extern s32 D_800E8E60[];
extern s32 D_800E98E0[];
extern Src801E3A64 *D_800E9AA0[];
extern u8 D_801F4A80[];
extern void func_800A4270(void *);
extern s32 func_800AEC08(s32, s32, s32);
extern void func_800B1900(u16);

void func_801E3A64(void) {
    Src801E3A64 *src;
    s32 i;
    s32 n;

    src = D_800E9AA0[*D_8004A7C4];
    for (i = 0; i < 2; i++) {
        n = func_800AEC08(0x18, 0x1E, 0x3C);
        if (n >= 0x3C || n == -1) {
            func_800A4270(D_801F4A80);
            func_800B1900(n);
            return;
        }
        D_800DDC50[n] = D_800DDC50[*D_8004A7C4];
        D_800E76C0[n] = 0xFF;
        D_800E7730[n] = 1;
        D_800E77A0[n] = 1;
        D_800E7880[n] = 8;
        D_800E8E60[n] = 0;
        D_800E5F90[n] = src->kind;
        D_800E6BD0[n] = src->f24;
        D_800E98E0[n] = i;
    }
}
