#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800BE4FC;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern u8 D_8012E7C0[];
#define D_8012E7CB D_8012E7C0[0xB]
#define D_8012E7EC (*(s32 *)(D_8012E7C0 + 0x2C))
#define D_8012E7F0 (*(s32 *)(D_8012E7C0 + 0x30))
#define D_8012E8A4 (*(s32 *)(D_8012E7C0 + 0xE4))
void func_800A7678(s32);
s32 func_80122460(void);
void func_80122F6C(s32, s32);
s32 func_80153984_ovl5(void);
s32 func_80153B98_ovl5(void);

void func_80157738_ovl5(s32 arg0) {
    s32 done = 0;

    switch (D_8012E7CB) {
    case 1:
        func_80153984_ovl5();
        if (D_8012E7EC-- == 0) {
            if (D_800E8AE0[*D_8004A7C4] & 6) {
                func_80122F6C(0x17, 0x1B);
                done = 1;
            } else {
                func_80122F6C(6, 6);
                done = 1;
            }
        } else if (D_800E8920[*D_8004A7C4] != 0) {
            if (D_800E8AE0[*D_8004A7C4] & 6) {
                func_80122F6C(0, 1);
                done = 1;
            } else {
                func_800A7678(0x149);
                D_800E3750[*D_8004A7C4] = 0.0f;
                D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
                D_800E3C90[*D_8004A7C4] = 65535.0f;
                func_80122F6C(7, 7);
                done = 1;
            }
        } else {
            func_80122F6C(6, 6);
            done = 1;
        }
        break;
    case 2:
        func_80153984_ovl5();
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            if (D_8012E7EC-- == 0) {
                func_80122F6C(0x17, 0x1B);
            } else if (D_8012E8A4 != 0) {
                D_800E3750[*D_8004A7C4] = 0.0f;
                D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
                D_800E3C90[*D_8004A7C4] = 65535.0f;
                func_80122F6C(0x17, 0x1B);
                done = 1;
            }
        } else if (D_8012E8A4 != 0) {
            if (func_80122460() != 0) {
                D_800E6690[*D_8004A7C4] = 0.0f;
                D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
                D_800E6850[*D_8004A7C4] = 65535.0f;
                D_800E3750[*D_8004A7C4] = 0.0f;
                D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
                D_800E3C90[*D_8004A7C4] = 65535.0f;
                func_80122F6C(0xA, 0xD);
                done = 1;
            } else {
                D_800E3210[*D_8004A7C4] = 0.0f;
                func_80122F6C(6, 6);
                done = 1;
            }
        } else if (D_8012E7F0 != 0) {
            func_80122F6C(6, 6);
            done = 1;
        }
        break;
    case 5:
        func_80153984_ovl5();
        if ((*(s32 *)(D_8012E7C0 + 0x2C))-- == 0) {
            *(s32 *)(D_8012E7C0 + 0x30) = 0;
            func_80122F6C(0xD, 0xA);
            done = 1;
        }
        break;
    case 6:
        func_80153B98_ovl5();
        if (D_8012E7EC-- == 0) {
            D_8012E7F0 = 0;
            func_80122F6C(0xE, 0xB);
            done = 1;
        }
        break;
    default:
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            D_800E8920[*D_8004A7C4] = 0;
        }
        func_80153984_ovl5();
        if (D_800E5F90[*D_8004A7C4] != D_800E6150[*D_8004A7C4]) {
            if (D_800E8AE0[*D_8004A7C4] & 6) {
                func_80122F6C(0x17, 0x1B);
                done = 1;
            } else {
                func_80122F6C(0, 1);
                done = 1;
            }
        }
        break;
    }
    if (done) {
        D_8012E7C0[0x17] = 0;
        D_8012E7C0[0xB] = 0;
        D_800BE4FC = 0;
        if (D_8012E7C0[0xC] != 0) {
            D_8012E7C0[0x17] = 1;
            func_80122F6C(D_8012E7C0[0xC], 0x1C);
        }
    }
}
