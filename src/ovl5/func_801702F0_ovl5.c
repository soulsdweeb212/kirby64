#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6A10[];
extern u8 D_8012E7C0[];
void func_800A7678(s32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_801230E8(s32, s32, s32);

extern s32 D_80190358;
extern s32 D_801903E0;
extern f32 D_801973A4;

#define F(type, off) (*(type *)((u8 *)(D_8012E7C0) + (off)))

void func_801702F0_ovl5(s32 arg0) {
    u8 t;

    F(s32, 0x30) = 0;
    F(s8, 7) = 0;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 9;
    F(u16, 0x68) = (F(u16, 0x68) != 3) ? 1 : 3;
    if (F(u8, 4) == 1) {
        F(s32 *, 0x15C) = &D_801903E0;
    } else {
        F(s32 *, 0x15C) = &D_80190358;
    }
    if (F(s32, 0xE4) != 0) {
        func_800A7678(0xFF);
        t = F(u8, 4);
        if ((t == 1) || (F(u8, 6) == 9)) {
            D_800E3210[*D_8004A7C4] = 5.0f;
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3C90[*D_8004A7C4] = 5.0f;
        } else {
            D_800E3210[*D_8004A7C4] = D_801973A4;
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3C90[*D_8004A7C4] = D_801973A4;
        }
        if (D_800E6A10[*D_8004A7C4] == -1.0f) {
            if (t == 1) {
                func_801230E8(0x20177, 0x20178, 1);
            } else {
                func_801230E8(0x200F7, 0x200F8, 1);
            }
        } else if (t == 1) {
            func_801230E8(0x20179, 0x2017A, 1);
        } else {
            func_801230E8(0x200FB, 0x200FC, 1);
        }
        D_800E3210[*D_8004A7C4] = 0.0f;
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3C90[*D_8004A7C4] = 0.0f;
    } else {
        func_800A7678(0x101);
        D_800E3210[*D_8004A7C4] = -5.0f;
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3C90[*D_8004A7C4] = 5.0f;
        if (D_800E6A10[*D_8004A7C4] == -1.0f) {
            func_801230E8(0x200F9, 0x200FA, 1);
        } else {
            func_801230E8(0x200FD, 0x200FE, 1);
        }
    }
    F(s32, 0x30)++;
    func_800AFA14();
}
