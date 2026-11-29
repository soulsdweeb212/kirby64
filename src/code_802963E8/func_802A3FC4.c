#include "common.h"

void func_800A7678(s32);
void func_800AFA14(void);
void func_801230E8(s32, s32, s32);
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_8012E7C0[];
extern f32 D_8022F9E8;
extern f32 D_8022F9EC;

void func_802A3FC4(s32 arg0) {
    f32 v;

    D_8012E7C0[0xC] = 0;
    D_800DDFD0[*D_8004A7C4] = 10;
    D_800E3750[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_8022F9E8;
    v = D_800E64D0[*D_8004A7C4];
    if (((v < 0.0f) ? -v : v) < 4.0f) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
        D_800E6850[*D_8004A7C4] = 4.0f;
    }
    D_800E3210[*D_8004A7C4] = 11.0f;
    D_800E3750[*D_8004A7C4] = D_8022F9EC;
    D_800E3C90[*D_8004A7C4] = 17.0f;
    func_800A7678(0x4B);
    func_801230E8(0x2038C, 0x2038D, 1);
    D_8012E7C0[0xC]++;
    func_800AFA14();
}
