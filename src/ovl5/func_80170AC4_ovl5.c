#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DFA10[];
extern void *D_800E0490[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern u8 D_8012E7C0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800AFA54(s32 arg0);
void func_8011CF58(void);
void func_801230E8(s32, s32, s32);

extern s32 D_801903E0;
extern s32 D_80192720;
extern f32 D_801973AC;

void func_80170AC4_ovl5(s32 arg0) {
    f32 step;
    f32 var_fs0;

    switch (*(s32 *)(D_8012E7C0 + 0x44)) {
    case 0:
        *(s8 *)(D_8012E7C0 + 0xA) = 0;
        *(s32 *)(D_8012E7C0 + 0x4C) = 0;
        func_8011CF58();
        D_800DDFD0[*D_8004A7C4] = 0xB;
        D_800E0490[*D_8004A7C4] = &D_80192720;
        *(s32 **)(D_8012E7C0 + 0x15C) = &D_801903E0;
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        func_800AFA54(D_800DFA10[*D_8004A7C4]);
        func_801230E8(0x20093, 0x20094, 1);
        if (*(s32 *)(D_8012E7C0 + 0x1C) < 60) {
            *(s32 *)(D_8012E7C0 + 0x44) = 2;
            goto block2;
        }
        *(s32 *)(D_8012E7C0 + 0x44) = 1;
    case 1:
        func_800A7678(0xE0);
        *(s32 *)(D_8012E7C0 + 0x2C) = 3;
        D_800E3210[*D_8004A7C4] = 8.0f;
        D_800E3750[*D_8004A7C4] = -1.0f;
        D_800E3C90[*D_8004A7C4] = 8.0f;
        func_801230E8(0x20095, 0x20096, 1);
        D_800E3750[*D_8004A7C4] = -0.125f;
        D_800E3C90[*D_8004A7C4] = 2.0f;
        func_801230E8(0x20097, 0x20098, 0);
        break;
    case 2:
    block2:
        D_800E3210[*D_8004A7C4] = 0.0f;
        D_800E3750[*D_8004A7C4] = -0.125f;
        D_800E3C90[*D_8004A7C4] = 2.0f;
        func_801230E8(0x20099, 0x2009A, 0);
        var_fs0 = 2.0f;
        step = D_801973AC;
        while (1) {
            func_800AECC0(var_fs0);
            func_800AED20(var_fs0);
            var_fs0 += step;
            func_8000B6BC(1);
        }
    }
    func_800AFA14();
}
