#include "common.h"

typedef struct { f32 f0, f4, f8, fC; } V4;
typedef struct { u32 f : 13; u32 g : 3; u32 h : 16; } BF;
typedef struct { s32 pad[9]; s32 f24; u8 pad2[0x40]; s16 f68; } G;
extern s32 *D_8004A7C4;
extern f32 D_800D6E50;
extern s32 D_800DDC50[];
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E64D0[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern V4 D_801CE6D0;
extern s32 D_801CA980;
extern G D_8012E7C0;
extern BF D_8012BCA0;
void func_8016BD24(s32);
void func_801A33B8(void *);
void func_801696F0(s32);
void func_800A7678(s32);
void func_800BB468(s32, s32);
void func_800BBFE0(f32);
void func_800F8728(s32, f32, f32);
void func_800FB914(s32);
s32 func_801128A4(void *);

void func_801D75A8(s32 arg0) {
    s32 flags;
    f32 dx;
    f32 dz;

    if (D_800DDC50[D_800E0D50[*D_8004A7C4]] == 5) {
        if (D_800E8920[*D_8004A7C4] == 0) {
            func_8016BD24(1);
        } else {
            func_8016BD24(0);
        }
        return;
    }
    switch (D_800E98E0[*D_8004A7C4]) {
    case 0:
        break;
    case 1:
        func_801A33B8(&D_801CA980);
        flags = func_801128A4(&D_801CE6D0);
        dx = D_801CE6D0.f4 - D_800E25D0[*D_8004A7C4];
        dz = D_801CE6D0.fC - D_800E2950[*D_8004A7C4];
        if (dx != 0 || dz != 0) {
            func_800F8728(*D_8004A7C4, dx, dz);
            D_800E25D0[*D_8004A7C4] = D_801CE6D0.f4;
            D_800E2950[*D_8004A7C4] = D_801CE6D0.fC;
        }
        D_800E2790[*D_8004A7C4] = D_801CE6D0.f8;
        if (flags != 0) {
            if (flags & 1) {
                D_8012BCA0.f |= 7;
            }
            if (flags & 2) {
                D_8012BCA0.f |= 0x38;
            }
            if (flags & 4) {
                D_8012BCA0.f |= 0x1C0;
            }
        }
        if (D_8012BCA0.f & 0xFFF) {
            D_800E64D0[*D_8004A7C4] *= -0.5f;
            func_800BBFE0(-1.0f);
            if (D_800D6E50 > 0.0f) {
                func_800A7678(0xD9);
                func_800FB914(2);
                func_800BB468(0, 0);
            }
            D_8012E7C0.f24 = 0;
            D_8012E7C0.f68 = 0;
            func_8016BD24(1);
        }
        break;
    }
    func_801696F0(arg0);
}
