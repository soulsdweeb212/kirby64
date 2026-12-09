#include "common.h"

typedef struct Vec3f { f32 x, y, z; } Vec3f;
typedef struct Dfb { u8 pad[0x3C]; s32 unk3C; } Dfb;

extern u32 *D_8004A7C4;
extern f32 D_800D6E50;
extern s32 D_800DDC50[];
extern Dfb *D_800DFBD0[];
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E41D0[];
extern s32 D_800E6310[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern u32 D_8012BCA0;
extern u8 D_801CA980[];
extern f32 D_801DB1BC;

void func_800A7678(s32);
void func_800B2340(Vec3f *, s32, s32);
void func_800B26D8(Vec3f *, s32, s32);
void func_800BB468(s32, s32);
void func_800BBFE0(f32);
void func_800FB914(s32);
void func_8016BD24(s32);
void func_801A33B8(void *);
void func_801696F0(s32);

void func_801D6534(s32 arg0) {
    s32 a1;
    Vec3f v1;
    Vec3f v2;
    s32 idx;

    idx = D_800E0D50[*D_8004A7C4];
    a1 = D_800DFBD0[idx]->unk3C;
    if (D_800DDC50[idx] == 14) {
        if (D_800E8920[*D_8004A7C4] == 0) {
            func_8016BD24(1);
        } else {
            func_8016BD24(0);
        }
        return;
    }
    switch (D_800E98E0[*D_8004A7C4]) {
    case 0:
    case 1:
        func_800B2340(&v1, a1, idx);
        D_800E25D0[*D_8004A7C4] = v1.x;
        D_800E2790[*D_8004A7C4] = v1.y - 20.0f;
        D_800E2950[*D_8004A7C4] = v1.z;
        func_800B26D8(&v2, a1, D_800E0D50[*D_8004A7C4]);
        D_800E41D0[*D_8004A7C4] = v2.y;
        break;
    case 2:
        func_801A33B8(D_801CA980);
        if (((D_8012BCA0 >> 19) & 0x3F) || D_800E6310[*D_8004A7C4]) {
            D_800E98E0[*D_8004A7C4] = 3;
            D_800E8920[*D_8004A7C4] = 0;
            if (D_800E6A10[D_800E0D50[*D_8004A7C4]] == 1.0f) {
                D_800E64D0[*D_8004A7C4] = -3.0f;
                D_800E6690[*D_8004A7C4] = 0.0f;
                D_800E6850[*D_8004A7C4] = 5.0f;
            } else {
                D_800E64D0[*D_8004A7C4] = 3.0f;
                D_800E6690[*D_8004A7C4] = 0.0f;
                D_800E6850[*D_8004A7C4] = 5.0f;
            }
            D_800E3210[*D_8004A7C4] = 12.0f;
            D_800E3750[*D_8004A7C4] = D_801DB1BC;
            D_800E3C90[*D_8004A7C4] = 12.0f;
            func_800BBFE0(-1.0f);
            if (D_800D6E50 > 0.0f) {
                func_800A7678(0x1E9);
                func_800FB914(2);
                func_800BB468(0, 0);
            } else {
                func_8016BD24(0);
            }
        }
        break;
    case 3:
        func_801A33B8(D_801CA980);
        if ((D_8012BCA0 >> 19) & 0xE00) {
            func_800A7678(0x110);
            func_8016BD24(0);
        }
        break;
    }
    func_801696F0(arg0);
}
