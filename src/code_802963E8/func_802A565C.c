#include "common.h"

typedef struct { char p0[0x2C]; s32 u2C; char p1[4]; s32 u34; } S7C0;
extern u32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern S7C0 D_8012E7C0;
extern f32 D_8022FA38;
extern f32 D_8022FA3C;
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AFA14(void);
void func_801230E8(s32, s32, s32);

void func_802A565C(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0xF;
    if (D_800E6A10[*D_8004A7C4] == -1.0f && !(D_8012E7C0.u34 & 1)) {
        D_8012E7C0.u34 |= 1;
    }
    D_8012E7C0.u2C = 0xF;
    if (D_800E8920[*D_8004A7C4] == 0) {
        if (D_800E3210[*D_8004A7C4] > 0.0f) {
            D_800E3210[*D_8004A7C4] = 0.0;
            func_801230E8(0x2037C, 0x2037D, 0);
        }
        D_800E6690[*D_8004A7C4] = 0.0;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_8022FA38;
        if (D_800E8920[*D_8004A7C4] == 0) {
            do {
                func_8000B6BC(1);
            } while (D_800E8920[*D_8004A7C4] == 0);
        }
        D_800E3750[*D_8004A7C4] = 0.0;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = D_8022FA3C;
        func_800A7678(0x4C);
    }
    func_801230E8(0x2039A, 0x2039B, 0);
    func_800AFA14();
}
