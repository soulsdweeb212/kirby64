#include "common.h"

typedef struct { s32 a; s32 b; } Pair8;
void func_8000B6BC(s32);
s32 func_800AF230(void);
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern s32 D_800E9C60[];
extern s32 D_800EA520[];
extern f32 D_800EA6E0[];
extern f32 D_800EAA60[];
extern Pair8 D_8018E1E8[];

void func_8015D458(s32 arg0, s32 arg1) {
    Pair8 sp78 = D_8018E1E8[arg1];
    s32 pad[2];
    f32 temp_fs2 = D_800EAA60[*D_8004A7C4];

    while (func_800AF230() == 0) {
        if (D_800EA520[*D_8004A7C4] != 6) {
            break;
        }
        D_800EA6E0[*D_8004A7C4] = D_800E25D0[*D_8004A7C4] + temp_fs2;
        if (D_800EAA60[*D_8004A7C4] < 0.0f) {
            D_800E9C60[*D_8004A7C4] = 1;
            if (D_800EA6E0[*D_8004A7C4] < -900.0f) {
                D_800EA6E0[*D_8004A7C4] = -900.0f;
            }
        } else {
            D_800E9C60[*D_8004A7C4] = 2;
            if (D_800EA6E0[*D_8004A7C4] > 900.0f) {
                D_800EA6E0[*D_8004A7C4] = 900.0f;
            }
        }
        func_8000B6BC(1);
    }
}
