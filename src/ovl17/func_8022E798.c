#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D6E64;
extern s32 D_800E0D50[];
extern void *D_800E9AA0[];
extern s32 D_800EC120[];
extern f32 D_800E2790[];
extern f32 D_800E3050[], D_800E3210[], D_800E33D0[], D_800E3590[], D_800E3750[], D_800E3910[], D_800E3AD0[], D_800E3C90[], D_800E3E50[];
extern f32 D_8022FA94;
s32 func_801A0880(void);
void func_800A7678(s32);

void func_8022E798(s32 arg0) {
    s32 pad;
    f32 *sp20;
    s32 sp1C;
    f32 t;
    f32 u;

    sp1C = D_800E0D50[*D_8004A7C4];
    sp20 = D_800E9AA0[D_800E0D50[*D_8004A7C4]];
    if (func_801A0880() == 0) {
        if (D_800E3210[*D_8004A7C4] != 0) {
            if (D_800E2790[*D_8004A7C4] <= sp20[3]) {
                D_800E2790[*D_8004A7C4] = sp20[3];
                D_800E3910[*D_8004A7C4] = 0.0f;
                t = D_800E3910[*D_8004A7C4];
                D_800E3750[*D_8004A7C4] = t;
                D_800E3590[*D_8004A7C4] = t;
                D_800E33D0[*D_8004A7C4] = t;
                D_800E3210[*D_8004A7C4] = t;
                D_800E3050[*D_8004A7C4] = t;
                D_800E3E50[*D_8004A7C4] = D_8022FA94;
                u = D_800E3E50[*D_8004A7C4];
                D_800E3C90[*D_8004A7C4] = u;
                D_800E3AD0[*D_8004A7C4] = u;
                func_800A7678(0x260);
            }
        }
    } else {
        D_800D6E64 = 1;
        D_800EC120[sp1C] = -1;
    }
}
