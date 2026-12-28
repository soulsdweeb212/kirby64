#include "common.h"

void pad_801D3EA4(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6BD0[];
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_801A3280(void);

#define ABSF(x) ((x) < 0 ? -(x) : (x))

void func_801D3EA4_ovl8(s32 arg0) {
    func_801A3280();
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800A9EA4(0x1001F);
    while (1) {
        switch (D_800E7880[*D_8004A7C4]) {
        case 1:
            D_800E64D0[*D_8004A7C4] = D_800EADE0[*D_8004A7C4];
            D_800E6690[*D_8004A7C4] = D_800EAFA0[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = ABSF(ABSF(D_800EADE0[*D_8004A7C4]));
            break;
        case 2:
            D_800E3210[*D_8004A7C4] = D_800EADE0[*D_8004A7C4];
            D_800E3750[*D_8004A7C4] = D_800EAFA0[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = ABSF(ABSF(D_800EADE0[*D_8004A7C4]));
            break;
        }
        func_8000B6BC(0x3B);
        D_800E5F90[*D_8004A7C4] = D_800E98E0[*D_8004A7C4];
        D_800E6BD0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
        D_800E25D0[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
        D_800E2790[*D_8004A7C4] = D_800EAA60[*D_8004A7C4];
        D_800E2950[*D_8004A7C4] = D_800EAC20[*D_8004A7C4];
        switch (D_800E7880[*D_8004A7C4]) {
        case 1:
            D_800E64D0[*D_8004A7C4] = -D_800EADE0[*D_8004A7C4];
            D_800E6690[*D_8004A7C4] = -D_800EAFA0[*D_8004A7C4];
            break;
        case 2:
            D_800E3210[*D_8004A7C4] = -D_800EADE0[*D_8004A7C4];
            D_800E3750[*D_8004A7C4] = -D_800EAFA0[*D_8004A7C4];
            break;
        }
        func_8000B6BC(0x3B);
        D_800E5F90[*D_8004A7C4] = D_800E98E0[*D_8004A7C4];
        D_800E6BD0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
        D_800E25D0[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
        D_800E2790[*D_8004A7C4] = D_800EAA60[*D_8004A7C4];
        D_800E2950[*D_8004A7C4] = D_800EAC20[*D_8004A7C4];
    }
}
