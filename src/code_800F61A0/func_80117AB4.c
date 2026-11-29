#include "common.h"

typedef struct { u8 pad[0x34]; s32 unk34; } S_800D7098;
void func_80008DA8(s32);
void func_8000B6BC(s32);
s32 func_80018A44(s32);
extern s32 *D_8004A7C4;
extern S_800D7098 D_800D7098;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E4010[];
extern f32 D_80126DFC[];
extern f32 D_80128D40;
extern f32 D_80128D44;
extern f32 D_80128D48;
extern f32 D_80128D4C;

void func_80117AB4(s32 arg0) {
    f32 speed;

    while (1) {
        while (D_800E25D0[*D_8004A7C4] < D_800E25D0[D_800D7098.unk34] + 800.0f) {
            func_8000B6BC(1);
        }
        D_800E3750[*D_8004A7C4] = -0.5f;
        D_800E3C90[*D_8004A7C4] = 20.0f;
        speed = D_80126DFC[func_80018A44(7)];
        while (D_800E2790[*D_8004A7C4] > -2000.0f) {
            D_800E4010[*D_8004A7C4] += speed;
            func_8000B6BC(1);
        }
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = D_80128D40;
        if (D_800E25D0[*D_8004A7C4] - 2000.0f < D_80128D44) {
            break;
        }
        D_800E25D0[*D_8004A7C4] -= 2000.0f;
        D_800E2790[*D_8004A7C4] = 0.0f;
        D_800E4010[*D_8004A7C4] = 0.0f;
    }
    D_800E25D0[*D_8004A7C4] += D_80128D48;
    D_800E2790[*D_8004A7C4] = D_80128D4C;
    func_80008DA8(0);
}
