#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    f32 unkC;
    u8 pad10[0x1C - 0x10];
    f32 rot[3];
    f32 pos[3];
} S8018D380;

typedef struct {
    u8 pad0[0x48];
    s32 unk48;
} S80184888;

extern S8018D380 D_8018D380;
extern u32 *D_8004A7C4;
extern s32 D_800DF310[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_8018C300[];

void func_8000B6BC(s32);
void func_800A9088(s32);
void func_800AA018(s32);

s32 func_80184888_filler(s32 a, s32 b) {
    return a + b;
}

void func_80184888(S80184888 *arg0) {
    f32 step;
    f32 angle;
    s32 i;

    func_800A9088(D_8018D380.unk0);
    D_800E25D0[*D_8004A7C4] = D_8018D380.pos[0] + D_8018C300[0];
    D_800E2790[*D_8004A7C4] = D_8018D380.pos[1] + D_8018C300[1];
    D_800E2950[*D_8004A7C4] = D_8018D380.pos[2] + D_8018C300[2];
    if (D_8018D380.unk4 != 0) {
        func_800AA018(D_8018D380.unk4);
    }
    if (D_8018D380.unk8 != 0) {
        func_800AA018(D_8018D380.unk8);
    }
    arg0->unk48 = 0;
    D_800DF310[*D_8004A7C4] = 0;
    D_800E4010[*D_8004A7C4] = D_8018D380.rot[0] * 3.1415927f / 180.0f;
    D_800E41D0[*D_8004A7C4] = D_8018D380.rot[1] * 3.1415927f / 180.0f;
    D_800E4390[*D_8004A7C4] = D_8018D380.rot[2] * 3.1415927f / 180.0f;
    D_800E4550[*D_8004A7C4] = 0.0f;
    D_800E4710[*D_8004A7C4] = 0.0f;
    D_800E48D0[*D_8004A7C4] = 0.0f;
    step = D_8018D380.unkC / 4;
    for (i = 0; i < 4; i++) {
        D_800E4550[*D_8004A7C4] += step;
        D_800E4710[*D_8004A7C4] += step;
        D_800E48D0[*D_8004A7C4] += step;
        func_8000B6BC(1);
    }
    D_800E4550[*D_8004A7C4] = D_8018D380.unkC;
    D_800E4710[*D_8004A7C4] = D_8018D380.unkC;
    D_800E48D0[*D_8004A7C4] = D_8018D380.unkC;
    angle = 0.0f;
    while (1) {
        D_800E41D0[*D_8004A7C4] = angle * 3.1415927f / 180.0f;
        angle += 4.0f;
        if (angle > 360.0f) {
            angle -= 360.0f;
        }
        func_8000B6BC(1);
    }
}
