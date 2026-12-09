#include "common.h"

void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_800AFA14(void);
extern s32 *D_8004A7C4;
extern f32 D_800E2790[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern f32 D_80128D20;
extern f32 D_80128D24;
extern f32 D_80128D28;

#define LIT 65535.0f

void func_80116508_filler(void) {
}

void func_80116508(s32 *arg0) {
    s32 id = *arg0;
    f32 *y0 = &D_800EA6E0[id];
    f32 *y = &D_800E2790[id];
    s32 *state = &D_800E98E0[id];
    f32 d;

    *y0 = *y;
    *state = 0;
    while (TRUE) {
        if (func_80018A44(2) != 0) {
            D_800E3210[*D_8004A7C4] = 0.25f;
        } else {
            D_800E3210[*D_8004A7C4] = -0.25f;
        }
    wait:
        if (*state == 0) {
            d = *y - *y0;
            if (d >= 15.0f) {
                D_800E3210[*D_8004A7C4] = -0.25f;
            } else if (d <= -10.0f) {
                D_800E3210[*D_8004A7C4] = 0.25f;
            }
            func_8000B6BC(1);
            goto wait;
        }
        if (*state == 1) {
            D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = 0.0f;
            D_800E3AD0[*D_8004A7C4] = LIT;
            D_800E3210[*D_8004A7C4] = D_80128D20 * 16.0f;
            D_800E3750[*D_8004A7C4] = D_80128D24;
            D_800E33D0[*D_8004A7C4] = 0.0f;
            D_800E3910[*D_8004A7C4] = 0.0f;
            D_800E3E50[*D_8004A7C4] = LIT;
            func_8000B6BC(15);
            D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
            D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4] = LIT;
            func_8000B6BC(1);
            D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = 0.0f;
            D_800E3AD0[*D_8004A7C4] = LIT;
            D_800E3210[*D_8004A7C4] = 0.0f;
            D_800E3750[*D_8004A7C4] = D_80128D28;
            D_800E33D0[*D_8004A7C4] = 0.0f;
            D_800E3910[*D_8004A7C4] = 0.0f;
            D_800E3E50[*D_8004A7C4] = LIT;
            func_8000B6BC(22);
            D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
            D_800E3E50[*D_8004A7C4] = LIT;
            D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4];
            *state = 0;
        } else if (*state == 2) {
            D_800E3050[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = 0.0f;
            D_800E3AD0[*D_8004A7C4] = LIT;
            D_800E3210[*D_8004A7C4] = -8.0f;
            D_800E33D0[*D_8004A7C4] = 0.0f;
            D_800E3910[*D_8004A7C4] = 0.0f;
            D_800E3E50[*D_8004A7C4] = LIT;
            func_8000B6BC(10);
            D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = 0.0f;
            D_800E3E50[*D_8004A7C4] = LIT;
            D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4];
            func_800AFA14();
        }
    }
}
