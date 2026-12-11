#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8[];
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern u8 D_8012E7C0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA78C(s32, s32, f32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_8011CF58(void);
void func_80122CA0(void);
void func_801230E8(s32, s32, s32);

extern s32 D_80190358;
extern s32 D_801903E0;
extern f32 D_801974C0;
extern f32 D_801974C4;
extern f32 D_801974C8;
extern f32 D_801974CC;

void func_80176860_ovl5(s32 arg0) {
    D_800E9720[*D_8004A7C4] = 0;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x15;
    if (D_800E8AE0[*D_8004A7C4] & 0x80) {
        if ((D_800E3210[*D_8004A7C4] < 0.0f) && (D_800E3210[*D_8004A7C4] < -1.0f)) {
            D_800E3210[*D_8004A7C4] = -1.0f;
            D_800E3750[*D_8004A7C4] = D_801974C0;
            D_800E3C90[*D_8004A7C4] = 1.0;
        }
    }
    if ((*(u8 *)((u8 *)(D_8012E7C0) + 4)) == 1) {
        (*(s32 **)((u8 *)(D_8012E7C0) + 0x15C)) = &D_801903E0;
    } else {
        (*(s32 **)((u8 *)(D_8012E7C0) + 0x15C)) = &D_80190358;
    }
    if ((*(u8 *)((u8 *)(D_8012E7C0) + 6)) != 0x1E) {
        if ((*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) != 0) {
            D_800E3210[*D_8004A7C4] = 6.0f;
            D_800E3750[*D_8004A7C4] = D_801974C4;
            D_800E3C90[*D_8004A7C4] = 1.0;
        }
        func_800A7678(0x10B);
        switch ((*(u8 *)((u8 *)(D_8012E7C0) + 4))) {
        case 0:
            func_800AA78C(0x20111, 0x20007, 6.0f);
            func_801230E8(0x20111, 0x20112, 0);
            break;
        case 1:
            func_800AA78C(0x2017D, 0x20009, 6.0f);
            func_801230E8(0x2017D, 0x2017E, 0);
            break;
        case 2:
            func_800AA78C(0x200CF, 0x20007, 6.0f);
            func_801230E8(0x200CF, 0x200D0, 0);
            break;
        }
        D_800DF310[*D_8004A7C4] = func_80122CA0;
        if ((*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) != 0) {
            D_800E9720[*D_8004A7C4] = 9;
            func_800AECC0(4.0f);
            func_800AED20(4.0f);
        }
    }
    while (1) {
        if (((*(u8 *)((u8 *)(D_8012E7C0) + 0x17)) == 0) && (D_800D6FE8[1] & 0x8000)) {
            D_800E9720[*D_8004A7C4] = 0xF;
            func_800A7678(0x10B);
            func_800AECC0(4.0f);
            func_800AED20(4.0f);
            D_800E3210[*D_8004A7C4] = 6.0f;
            D_800E3750[*D_8004A7C4] = D_801974C8;
            D_800E3C90[*D_8004A7C4] = 6.0f;
        } else if (D_800E9720[*D_8004A7C4] == 0) {
            if (((*(u8 *)((u8 *)(D_8012E7C0) + 0x17)) == 0) && (D_800D6FE8[0] & 0x400)) {
                func_800AECC0(2.0f);
                func_800AED20(2.0f);
                if (D_800E3C90[*D_8004A7C4] != 2.5f) {
                    D_800E3210[*D_8004A7C4] = -2.5f;
                    D_800E3750[*D_8004A7C4] = 0.0f;
                    D_800E3C90[*D_8004A7C4] = 2.5f;
                }
            } else if (((*(u8 *)((u8 *)(D_8012E7C0) + 0x17)) == 0) && (D_800D6FE8[0] & 0x800)) {
                func_800AECC0(2.0f);
                func_800AED20(2.0f);
                if (D_800E3C90[*D_8004A7C4] != 1.5f) {
                    D_800E3210[*D_8004A7C4] = 1.5f;
                    D_800E3750[*D_8004A7C4] = 0.0f;
                    D_800E3C90[*D_8004A7C4] = 1.5f;
                }
            } else {
                func_800AECC0(1.0f);
                func_800AED20(1.0f);
                D_800E3750[*D_8004A7C4] = D_801974CC;
                D_800E3C90[*D_8004A7C4] = 1.0;
            }
        }
        func_8000B6BC(1);
    }
}
