#include "common.h"

typedef struct { s32 idx; } GObj;
typedef struct {
    u8 pad0[0x17];
    u8 unk17;
    u8 pad18[0xE4 - 0x18];
    s32 unkE4;
    s32 unkE8;
} S_8012E7C0;
typedef struct { u8 pad[0x138]; u32 unk138; } S_8012BB68;

extern GObj *D_8004A7C4;
extern s32 D_800D6FAC;
extern u16 D_800D6FE8;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern S_8012E7C0 D_8012E7C0;
extern u8 D_8012E968;
extern S_8012BB68 func_8012BB68;

void func_800AECC0(f32);
void func_800AED20(f32);
s32 func_8010C734(void *);
void func_8011CF58(void);
void func_8011D67C(void);
s32 func_80121194(void);
void func_80122F6C(s32, s32);

#define IDX (D_8004A7C4->idx)

s32 func_8011F690(void) {
    s32 t;
    f32 sp20;
    f32 sp1C;
    f32 f;

    if (D_8012E7C0.unk17 != 0) {
        return 0;
    }
    D_800E9AA0[IDX] = D_800E98E0[IDX];
    func_8010C734(&D_8012E968);
    switch (D_800E98E0[IDX]) {
    case 1:
        if (D_800E8920[IDX] != 0 && func_80121194() != 0) {
            D_800E6690[IDX] = 0.0f;
            D_800E64D0[IDX] = D_800E6690[IDX];
            D_800E6850[IDX] = 65535.0f;
            func_80122F6C(0, 1);
            return 0;
        }
        if (D_800D6FAC == 0) {
            if (D_800D6FE8 & 0x800) {
                D_800E98E0[IDX] = 2;
            } else if (D_800E8920[IDX] == 0 && (D_800D6FE8 & 0x400)) {
                D_800E98E0[IDX] = 3;
            }
        }
        break;
    case 2:
        if (D_8012E7C0.unkE4 == 0 &&
            ((D_800E6A10[IDX] == 1.0f && !((func_8012BB68.unk138 >> 19) & 2)) ||
             (D_800E6A10[IDX] == -1.0f && !((func_8012BB68.unk138 >> 19) & 0x10)))) {
            if (func_80121194() != 0) {
                func_80122F6C(3, 5);
                return 0;
            }
            D_800E98E0[IDX] = 5;
            break;
        }
        if (D_800D6FAC == 0) {
            if (!(D_800D6FE8 & 0x800) && D_800E9720[IDX] >= 7) {
                D_800E9720[IDX] = 0;
                D_800E98E0[IDX] = 1;
            } else if (D_800E8920[IDX] == 0 && (D_800D6FE8 & 0x400)) {
                D_800E9720[IDX] = 0;
                D_800E98E0[IDX] = 3;
            } else if (D_800D6FE8 & 0x800) {
                if (D_800E9720[IDX] > 0 && D_800E9720[IDX] < 7) {
                    D_800E9720[IDX] = 4;
                }
            } else {
                D_800E9720[IDX]++;
            }
        } else {
            D_800E98E0[IDX] = 1;
        }
        break;
    case 4:
        if (D_800D6FAC == 0) {
            if (!(D_800D6FE8 & 0x400) || D_800E8920[IDX] != 0) {
                D_800E98E0[IDX] = 1;
            } else {
                goto check;
            }
        } else {
            D_800E98E0[IDX] = 1;
        }
        break;
    case 3:
        if (D_800D6FAC == 0) {
            if (D_800D6FE8 & 0x800) {
                D_800E9720[IDX] = 0;
                D_800E98E0[IDX] = 2;
            } else if (D_800E8920[IDX] != 0 || D_800E9720[IDX] >= 7) {
                D_800E9720[IDX] = 0;
                D_800E98E0[IDX] = 1;
            } else if (D_800D6FE8 & 0x400) {
                if (D_800E9720[IDX] > 0 && D_800E9720[IDX] < 7) {
                    D_800E9720[IDX] = 0;
                    D_800E98E0[IDX] = 4;
                }
            } else {
                D_800E9720[IDX]++;
            }
        }
    check:
        if (D_8012E7C0.unkE8 == 0 &&
            ((D_800E6A10[IDX] == 1.0f && !((func_8012BB68.unk138 >> 19) & 4)) ||
             (D_800E6A10[IDX] == -1.0f && !((func_8012BB68.unk138 >> 19) & 0x20)))) {
            func_80122F6C(6, 6);
            return 0;
        }
        break;
    case 6:
        func_8011D67C();
        return 0;
    }
    if (D_800E98E0[IDX] == 1 || D_800E98E0[IDX] == 5) {
        func_8011CF58();
    } else if (D_800E98E0[IDX] != 4) {
        if (D_800D6FE8 & 0xC00) {
            if (D_800D6FE8 & 0x800) {
                if (!(D_800E8AE0[IDX] & 6)) {
                    f = 5.0f;
                } else {
                    f = 2.5f;
                }
            } else {
                if (!(D_800E8AE0[IDX] & 6)) {
                    f = -5.0f;
                } else {
                    f = -2.5f;
                }
            }
            D_800E3210[IDX] = f;
            D_800E3750[IDX] = 0;
            if (f < 0.0f) {
                D_800E3C90[IDX] = -f;
            } else {
                D_800E3C90[IDX] = f;
            }
        } else if (D_800E3210[IDX] > 0) {
            D_800E3750[IDX] = -0.75f;
            D_800E3C90[IDX] = 0;
        } else {
            D_800E3750[IDX] = 0.75f;
            D_800E3C90[IDX] = 0;
        }
        func_8011CF58();
    } else {
        t = D_800E8AE0[IDX] & 6;
        if (t == 0) {
            sp1C = 3.0f;
        } else {
            sp1C = 1.5f;
        }
        if (t == 0) {
            sp20 = 9.0f;
        } else {
            sp20 = 4.5f;
        }
        func_800AECC0(sp1C);
        func_800AED20(sp1C);
        D_800E3210[IDX] = -sp20;
        D_800E3750[IDX] = 0;
        if (sp20 < 0.0f) {
            D_800E3C90[IDX] = -sp20;
        } else {
            D_800E3C90[IDX] = sp20;
        }
    }
    if (D_800E98E0[IDX] != D_800E9AA0[IDX]) {
        return D_800E98E0[IDX];
    }
    return 0;
}
