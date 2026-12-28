#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern s32 D_800EA520[];
void func_800B1EC8(s32, void *);
void func_801B6B88(s32 arg0);

#define ABSF(x) ((x) < 0 ? -(x) : (x))

void func_801B6F18(s32 arg0) {
    s32 t;
    f32 tmp;
    f32 a, b, c;
    f32 tmp2;
    u8 *obj = D_800E1B50[*D_8004A7C4];

    if (obj[0x3C] == 0) {
        a = ABSF(D_800E3050[*D_8004A7C4]);
        b = ABSF(D_800E3590[*D_8004A7C4]);
        if (a <= b) {
            tmp = ABSF(D_800E33D0[*D_8004A7C4]);
            c = ABSF(D_800E3910[*D_8004A7C4]);
            if (tmp <= c && D_800EA520[*D_8004A7C4] == -1) {
        D_800E3910[*D_8004A7C4] = 0.0f;
        D_800E3590[*D_8004A7C4] = D_800E3910[*D_8004A7C4];
        D_800EA520[*D_8004A7C4] = 42;
        return;
            }
        }
    }
    t = D_800EA520[*D_8004A7C4];
    if (t == 0) {
        D_800E3910[*D_8004A7C4] = 0.0f;
        tmp = D_800E3910[*D_8004A7C4];
        D_800E3750[*D_8004A7C4] = tmp;
        D_800E3590[*D_8004A7C4] = tmp;
        D_800E33D0[*D_8004A7C4] = tmp;
        D_800E3210[*D_8004A7C4] = tmp;
        D_800E3050[*D_8004A7C4] = tmp;
        D_800E3E50[*D_8004A7C4] = 65535.0f;
        tmp2 = D_800E3E50[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = tmp2;
        D_800E3AD0[*D_8004A7C4] = tmp2;
        D_800DDC50[*D_8004A7C4] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801B6B88);
    } else if (t != -1) {
        D_800EA520[*D_8004A7C4] = t - 1;
    }
}
