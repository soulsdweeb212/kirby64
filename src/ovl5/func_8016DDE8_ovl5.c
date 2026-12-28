#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DFA10[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern u8 D_8012E7C0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA78C(s32, s32, f32);
void func_800AFA14(void);
void func_800AFA54(s32 arg0);
void func_8011CF58(void);
void func_801230E8(s32, s32, s32);
f32 func_80123144(f32);
extern s32 D_80190358;
extern s32 D_801903E0;
extern f32 D_8019735C;
extern f32 D_80197360;

void func_8016DDE8_ovl5(s32 arg0) {
    s32 var_v0;

    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = 0;
    (*(s16 *)((u8 *)(D_8012E7C0) + 0xD0)) = (*(u16 *)((u8 *)(D_8012E7C0) + 0xD2)) = 0;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 3;
    (*(s32 **)((u8 *)(D_8012E7C0) + 0x15C)) = ((*(u8 *)((u8 *)(D_8012E7C0) + 4)) == 1) ? &D_801903E0 : &D_80190358;
    var_v0 = ((D_800E8AE0[*D_8004A7C4] & 6) == 6) ? 1 : 0;
    if (var_v0 != 0) {
        func_800A7678(0x10B);
        (*(f32 *)((u8 *)(D_8012E7C0) + 0xCC)) = 4.0f;
        D_800E3210[*D_8004A7C4] = 8.5f;
        D_800E3750[*D_8004A7C4] = D_8019735C;
        D_800E3C90[*D_8004A7C4] = 8.5f;
    } else {
        func_800A7678(0xF7);
        (*(f32 *)((u8 *)(D_8012E7C0) + 0xCC)) = 8.0f;
        D_800E3210[*D_8004A7C4] = func_80123144(17.0f);
        D_800E3750[*D_8004A7C4] = D_80197360;
        D_800E3C90[*D_8004A7C4] = 16.0f;
    }
    D_800E83E0[*D_8004A7C4] = 0;
    D_800E8920[*D_8004A7C4] = 0;
    if ((*(u8 *)((u8 *)(D_8012E7C0) + 6)) == 0xB) {
        func_800AA78C(0x2009F, 0x20007, 3.0f);
    } else {
        func_800AFA54(D_800DFA10[*D_8004A7C4]);
    }
    switch ((*(u8 *)((u8 *)(D_8012E7C0) + 4))) {
    case 0:
        func_801230E8(0x2009F, 0x200A0, 0);
        break;
    case 1:
        func_801230E8(0x2016D, 0x2016E, 0);
        break;
    case 2:
        func_801230E8(0x200C7, 0x200C8, 0);
        break;
    }
    if ((*(f32 *)((u8 *)(D_8012E7C0) + 0xCC)) < D_800E3210[*D_8004A7C4]) {
        do {
            func_8000B6BC(1);
        } while ((*(f32 *)((u8 *)(D_8012E7C0) + 0xCC)) < D_800E3210[*D_8004A7C4]);
    }
    (*(u16 *)((u8 *)(D_8012E7C0) + 0xD2)) = (u16) ((*(u16 *)((u8 *)(D_8012E7C0) + 0xD2)) + 1);
    switch ((*(u8 *)((u8 *)(D_8012E7C0) + 4))) {
    case 0:
        func_801230E8(0x200A1, 0x200A2, 1);
        break;
    case 1:
        func_801230E8(0x2016F, 0x20170, 1);
        break;
    case 2:
        func_801230E8(0x200C9, 0x200CA, 1);
        break;
    }
    (*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) = (s32) ((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) + 1);
    func_800AFA14();
}
