#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern s32 *D_800DFBD0[];
extern void *D_800E0490[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern s32 D_800EC2E0[];
extern u8 D_8012E7C0[];
extern s32 D_801926E8;
extern s32 D_80190358;
extern s32 D_80190874;
extern s32 D_80192A8C;

void func_8000B6BC(s32);
void func_800A7678(s32);
s32 func_800A8100(s32, s32, s32, s32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_8011DC04(void *arg0);
void func_8011DC5C(void);
void func_8011E0E8(void);
void func_80120A28(void);
void func_801230E8(s32, s32, s32);
f32 func_80123144(f32 x);
s32 func_801693C4_ovl5(s32);
void func_80185180_ovl5(void);

void func_80184CA4_ovl5(s32 arg0) {
    s32 var_v0;

    if ((*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) == 0) {
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = 0;
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x4C)) = 0;
        (*(s8 *)((u8 *)(D_8012E7C0) + 7)) = 0;
        func_8011CF58();
        (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = (*(s32 *)((u8 *)(D_8012E7C0) + 0x90));
        D_800DDFD0[*D_8004A7C4] = 0x38;
        func_80120A28();
        D_800EC2E0[func_801693C4_ovl5(0xD)] = 0;
        func_800A7678(0xBA);
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = (*(s32 *)((u8 *)(D_8012E7C0) + 0x3C)) = 0;
        func_801230E8(0x2008B, 0x2008C, 1);
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x4C)) = func_800A8100(1, 1, 0x24, (*(s32 *)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 8)));
        func_801230E8(0x2008D, 0x2008E, 0);
        for (D_800E9720[*D_8004A7C4] = 0; D_800E9720[*D_8004A7C4] < 0x1E; D_800E9720[*D_8004A7C4]++) {
            if (!(D_800D6FE8 & 0x4000) || ((*(u8 *)((u8 *)(D_8012E7C0) + 0x17)) != 0)) {
                (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = (*(s32 *)((u8 *)(D_8012E7C0) + 0x3C)) = 5;
                goto block_switch;
            }
            func_8000B6BC(1);
        }
        func_8011E0E8();
        D_800EC2E0[func_801693C4_ovl5(0xD)] = 1;
        (*(s32 **)((u8 *)(D_8012E7C0) + 0x15C)) = &D_80190874;
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x4C)) = func_800A8100(1, 1, 0x27, (*(s32 *)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 8)));
        D_800E0490[*D_8004A7C4] = &D_80192A8C;
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = (*(s32 *)((u8 *)(D_8012E7C0) + 0x3C)) = 1;
        D_800E9720[*D_8004A7C4] = 0x78;
        func_8011DC04((void *)0x52);
        func_801230E8(0x20091, 0x20092, 0);
        D_800DF310[*D_8004A7C4] = func_80185180_ovl5;
    }
block_switch:
    switch ((*(s32 *)((u8 *)(D_8012E7C0) + 0x44))) {
    case 1:
    case 3:
        break;
    case 2:
        D_800E8920[*D_8004A7C4] = 0;
        var_v0 = ((D_800E8AE0[*D_8004A7C4] & 6) == 6) ? 1 : 0;
        if (var_v0 != 0) {
            func_800A7678(0x10B);
            (*(f32 *)((u8 *)(D_8012E7C0) + 0xCC)) = 4.0f;
            D_800E3210[*D_8004A7C4] = 8.5f;
            D_800E3750[*D_8004A7C4] = -0.4f;
            D_800E3C90[*D_8004A7C4] = 8.5f;
        } else {
            func_800A7678(0xF7);
            (*(f32 *)((u8 *)(D_8012E7C0) + 0xCC)) = 8.0f;
            D_800E3210[*D_8004A7C4] = func_80123144(17.0f);
            D_800E3750[*D_8004A7C4] = -0.980665f;
            D_800E3C90[*D_8004A7C4] = 16.0f;
        }
        while ((*(f32 *)((u8 *)(D_8012E7C0) + 0xCC)) < D_800E3210[*D_8004A7C4]) {
            func_8000B6BC(1);
        }
        (*(u16 *)((u8 *)(D_8012E7C0) + 0xD2))++;
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = 3;
        break;
    case 4:
        func_8011DC5C();
        func_8011E0E8();
        (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = 0;
        D_800E0490[*D_8004A7C4] = &D_801926E8;
        (*(s32 **)((u8 *)(D_8012E7C0) + 0x15C)) = &D_80190358;
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x30))++;
        break;
    case 5:
        func_8011E0E8();
        (*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) = 0;
        func_801230E8(0x2008F, 0x20090, 1);
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x30))++;
        break;
    }
    func_800AFA14();
}
