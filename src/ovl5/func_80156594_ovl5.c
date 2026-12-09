#include "common.h"

typedef struct {
    u8 pad0[0xB];
    u8 state;
    u8 padC[0x2C - 0xC];
    u32 timer;
} S_8012E7C0;
void func_800A4270(char *, ...);
void func_80153984_ovl5(void);
extern s32 *D_8004A7C4;
extern s32 D_800BE4F8;
extern s32 D_800E6310[];
extern f32 D_800E64D0[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern S_8012E7C0 D_8012E7C0;
extern char D_80196EE0[];
extern f32 D_80196F0C;
extern f32 D_80196F10;
extern f32 D_80196F14;

void func_80156594_ovl5(s32 arg0) {
    f32 v;

    switch (D_8012E7C0.state) {
    case 1:
    case 2:
        if (D_8012E7C0.timer-- == 0) {
            D_8012E7C0.timer = 0x7FFFFFFF;
            D_800BE4F8 = 2;
        }
        break;
    case 3:
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            v = D_80196F0C;
            D_800E64D0[*D_8004A7C4] = D_80196F10;
            D_800E6850[*D_8004A7C4] = v;
        } else {
            v = 6.0f;
            D_800E64D0[*D_8004A7C4] = -6.0f;
            D_800E6850[*D_8004A7C4] = v;
        }
        goto tail;
    case 4:
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            v = D_80196F14;
            D_800E64D0[*D_8004A7C4] = v;
            D_800E6850[*D_8004A7C4] = v;
        } else {
            v = 6.0f;
            D_800E64D0[*D_8004A7C4] = v;
            D_800E6850[*D_8004A7C4] = v;
        }
    tail:
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            D_800E8920[*D_8004A7C4] = 0;
        }
        func_80153984_ovl5();
        if (D_8012E7C0.timer-- == 0 || D_800E6310[*D_8004A7C4] != 0) {
            D_8012E7C0.timer = 0x7FFFFFFF;
            D_800BE4F8 = 2;
        }
        break;
    default:
        func_800A4270(D_80196EE0, D_8012E7C0.state);
        break;
    }
}
