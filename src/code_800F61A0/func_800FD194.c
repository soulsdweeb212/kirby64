#include "common.h"

void func_800A447C(u16, s32, void *, void *);
extern s32 *D_8004A7C4;
extern s32 D_800E0490[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern u16 D_800E77A0[];
extern u8 D_8012458C[];
typedef struct { s32 pad[3]; s32 fC; s32 pad2[4]; } S801D02A0;
extern S801D02A0 D_801D02A0[];

/* NOTE: 0.1f is a placeholder for rodata D_801288D8 (not split yet) */
void func_800FD194(s32 arg0) {
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] =
        D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = 65535.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E0490[*D_8004A7C4] = 0;
    D_801D02A0[*D_8004A7C4].fC = 0;
    func_800A447C(D_800E77A0[*D_8004A7C4], 0xB, D_8012458C, D_800E3910);
}
