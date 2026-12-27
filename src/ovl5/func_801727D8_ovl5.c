#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8AE0[];
extern s32 D_8012E7C0[];
extern s32 D_8012E7F0;
void func_800A7678(s32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_801230E8(s32, s32, s32);

extern f32 D_8019741C;
extern f32 D_80197420;
extern f32 D_80197424;

void func_801727D8_ovl5(s32 arg0) {
    f32 v;

    D_8012E7F0 = 0;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0xE;
    D_800E3750[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_8019741C;
    if (D_800E8AE0[*D_8004A7C4] & 6) {
            v = D_800E64D0[*D_8004A7C4];
        if ((v < 0.0f ? -v : v) < 1.0f) {
            D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = 1.0f;
        }
        D_800E3210[*D_8004A7C4] = 6.0f;
        D_800E3750[*D_8004A7C4] = D_80197420;
        D_800E3C90[*D_8004A7C4] = 6.0f;
    } else {
        v = D_800E64D0[*D_8004A7C4];
        if ((v < 0.0f ? -v : v) < 3.0f) {
            D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 3.0f;
            D_800E6850[*D_8004A7C4] = 3.0f;
        }
        D_800E3210[*D_8004A7C4] = 9.0f;
        D_800E3750[*D_8004A7C4] = D_80197424;
        D_800E3C90[*D_8004A7C4] = 17.0f;
    }
    func_800A7678(0xEA);
    func_801230E8(0x200B3, 0x200B4, 1);
    D_8012E7C0[12]++;
    func_800AFA14();
}
