#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} S_800D7098;

void func_80008DA8(s32);
void func_8000B6BC(s32);
void func_80117834(void);
extern s32 *D_8004A7C4;
extern S_800D7098 D_800D7098;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_80128D50;
extern f32 D_80128D54;
extern f32 D_80128D58;

void func_80117F28(void) {
    func_80117834();
    while (D_800D7098.unk8 == 0) {
        func_8000B6BC(1);
    }
    D_800E3750[*D_8004A7C4] = -0.5f;
    D_800E3C90[*D_8004A7C4] = 20.0f;
    while (D_800E2790[*D_8004A7C4] > -1000.0f) {
        func_8000B6BC(1);
    }
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_80128D50;
    D_800E25D0[*D_8004A7C4] += D_80128D54;
    D_800E2790[*D_8004A7C4] = D_80128D58;
    func_80008DA8(0);
}
