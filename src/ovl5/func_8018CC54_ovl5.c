#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern f32 D_800D7238;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern s32 *D_800DFBD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern f32 D_800EA6E0[];
extern u8 D_8012E7C0[];
extern s32 D_80190358;

void func_8000B6BC(s32);
s32 func_800A8100(s32, s32, s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_8011CF58(void);
void func_8011DC04(s32);
void func_8011DC5C(void);
s32 func_801210FC(void);
void func_80122F08(s32);
void func_801230E8(s32, s32, s32);
s32 func_801693C4_ovl5(s32);
void func_8018D460_ovl5(void);

void func_8018CC54_ovl5(s32 arg0) {
    s32 var_a0;
    f32 temp_fv0;
    f32 var_fv1;

    if ((*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) == 0) {
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = 0;
        (*(s8 *)((u8 *)(D_8012E7C0) + 7)) = 0;
        (*(s16 *)((u8 *)(D_8012E7C0) + 0xD0)) = (*(u16 *)((u8 *)(D_8012E7C0) + 0xD2)) = 0;
        func_8011CF58();
        (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = (*(s32 *)((u8 *)(D_8012E7C0) + 0x90));
        D_800DDFD0[*D_8004A7C4] = 0x3F;
        (*(s32 **)((u8 *)(D_8012E7C0) + 0x15C)) = &D_80190358;
        func_80122F08(0x2002A);
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x154)) = 9;
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = (*(s32 *)((u8 *)(D_8012E7C0) + 0x3C)) = 0;
        D_800E98E0[*D_8004A7C4] = 0;
        D_800E9AA0[*D_8004A7C4] = 0x16;
        if (D_800E8920[*D_8004A7C4] == 0) {
            (*(s32 *)((u8 *)(D_8012E7C0) + 0x4C)) = 0;
        } else {
            (*(s32 *)((u8 *)(D_8012E7C0) + 0x4C)) = func_800A8100(2, 1, D_800E9AA0[*D_8004A7C4], D_800DFBD0[*D_8004A7C4][6]);
        }
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x34)) |= 0x8000;
        var_a0 = !(D_800E8AE0[*D_8004A7C4] & 6) ? 5 : 7;
        D_800EA6E0[*D_8004A7C4] = 3.1415927f / var_a0;
        if (!(D_800E8AE0[*D_8004A7C4] & 6)) {
            D_800D7238 = 6.0f;
        } else {
            D_800D7238 = 3.4f;
        }
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_800D7238;
        D_800E6690[*D_8004A7C4] = 0;
        if (D_800D7238 < 0.0f) {
            D_800E6850[*D_8004A7C4] = -D_800D7238;
        } else {
            D_800E6850[*D_8004A7C4] = D_800D7238;
        }
        func_8011DC04(0x3C);
        func_801230E8(0x20261, 0x20262, 1);
        if (func_801210FC() != 0) {
            (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = 2;
        } else {
            (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = 1;
        }
    }
    switch ((*(s32 *)((u8 *)(D_8012E7C0) + 0x44))) {
    case 1:
        if (D_800E98E0[*D_8004A7C4] == 1) {
            func_801230E8(0x20267, 0x20268, 0);
        } else {
            func_801230E8(0x20263, 0x20264, 0);
        }
        break;
    case 2:
        if (!(D_800E8AE0[*D_8004A7C4] & 6)) {
            D_800D7238 = 6.0f;
        } else {
            D_800D7238 = 3.4f;
        }
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_800D7238;
        D_800E6690[*D_8004A7C4] = 0;
        if (D_800D7238 < 0.0f) {
            D_800E6850[*D_8004A7C4] = -D_800D7238;
        } else {
            D_800E6850[*D_8004A7C4] = D_800D7238;
        }
        func_800AECC0(2.5f);
        func_800AED20(2.5f);
        while (1) {
            if (D_800E98E0[*D_8004A7C4] == 1) {
                D_800E98E0[*D_8004A7C4] = 0;
            } else {
                D_800E98E0[*D_8004A7C4] = 0;
                if (D_800D6FE8 & 0x300) {
                    func_801230E8(0x20265, 0x20266, 0);
                    D_800DF310[*D_8004A7C4] = func_8018D460_ovl5;
                    func_800AF27C();
                } else {
                    D_800E98E0[*D_8004A7C4] = 2;
                    goto end;
                }
            }
            if (D_800D6FE8 & 0x300) {
                func_801230E8(0x20269, 0x2026A, 0);
                D_800DF310[*D_8004A7C4] = func_8018D460_ovl5;
                func_800AF27C();
            } else {
                D_800E98E0[*D_8004A7C4] = 1;
                break;
            }
        }
        break;
    case 4:
        func_8011DC5C();
        D_800E8920[*D_8004A7C4] = 0;
        func_8011DC04(0x3E);
        var_a0 = ((D_800E8AE0[*D_8004A7C4] & 6) == 6) ? 1 : 0;
        if (var_a0 != 0) {
            (*(f32 *)((u8 *)(D_8012E7C0) + 0xCC)) = 4.0f;
            D_800E3210[*D_8004A7C4] = 8.5f;
            D_800E3750[*D_8004A7C4] = -0.4f;
            D_800E3C90[*D_8004A7C4] = 8.5f;
        } else {
            (*(f32 *)((u8 *)(D_8012E7C0) + 0xCC)) = 8.0f;
            D_800E3210[*D_8004A7C4] = 17.0f;
            D_800E3750[*D_8004A7C4] = -0.980665f;
            D_800E3C90[*D_8004A7C4] = 17.0f;
        }
        func_801693C4_ovl5(0x13);
        func_801230E8(0x2026B, 0x2026C, 1);
        func_801230E8(0x2026D, 0x2026E, 0);
        while ((*(f32 *)((u8 *)(D_8012E7C0) + 0xCC)) < D_800E3210[*D_8004A7C4]) {
            func_8000B6BC(1);
        }
        (*(u16 *)((u8 *)(D_8012E7C0) + 0xD2))++;
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = (*(s32 *)((u8 *)(D_8012E7C0) + 0x3C)) = 5;
        break;
    case 3:
    case 6:
        func_8011DC5C();
        func_8011DC04(0x3D);
        D_800E9AA0[*D_8004A7C4] = 0x17;
        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -0.25f;
        D_800E6850[*D_8004A7C4] = 0.0f;
        func_801230E8(0x20259, 0x2025A, 0);
        while (1) {
            temp_fv0 = D_800E64D0[*D_8004A7C4];
            var_fv1 = (temp_fv0 < 0.0f) ? -temp_fv0 : temp_fv0;
            if (var_fv1 < 1.0f) {
                break;
            }
            func_8000B6BC(1);
        }
        func_8011DC5C();
        func_801230E8(0x2025B, 0x2025C, 1);
        if ((*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) == 3) {
            (*(s32 *)((u8 *)(D_8012E7C0) + 0x30))++;
        }
        break;
    }
end:
    func_800AFA14();
}
