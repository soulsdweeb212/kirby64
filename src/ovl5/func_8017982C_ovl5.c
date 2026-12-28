#include "common.h"

typedef struct {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0x30 - 0x20];
    s32 unk30;
    u8 pad34[0x44 - 0x34];
    s32 unk44;
    u8 pad48[0xA0 - 0x48];
    s32 unkA0;
    u8 padA4[0xFC - 0xA4];
    s32 unkFC;
} S8012E7C0;

extern s32 *D_8004A7C4;
extern s32 D_800D6FAC;
extern u16 D_800D6FE8;
extern u16 D_800D6FEA;
extern f32 D_800E2790[];
extern f32 D_800E64D0[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern f32 D_800EC9E4;
extern S8012E7C0 D_8012E7C0;
extern s32 D_801910F0;
s32 func_800AA888(s32 arg0);
void *func_80111A04(void *, s32);
void func_80111C4C(void *);
void func_8011D67C(void);
void func_801217B8(void);
void func_80122F6C(s32, s32);
void func_80153984_ovl5(void);
s32 func_80153AD4_ovl5(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_8017982C_ovl5(s32 arg0) {
    if (func_800AA888(0x20007) == 0) {
        func_80153AD4_ovl5();
        D_800E2790[*D_8004A7C4] -= D_800EC9E4;
        D_800E8920[*D_8004A7C4] = 0;
    } else {
        func_80153984_ovl5();
        func_801217B8();
    }
    if (D_8012E7C0.unk30 != 0) {
        func_8011D67C();
        return;
    }
    if (D_8012E7C0.unkFC != 0) {
        D_800E64D0[*D_8004A7C4] = 0.0f;
    }
    if (D_8012E7C0.unkA0 != 0) {
        if (D_800D6FE8 & 0x300) {
            if ((D_800E6A10[*D_8004A7C4] == 1.0f && (D_800D6FE8 & 0x100)) ||
                (D_800E6A10[*D_8004A7C4] == -1.0f && (D_800D6FE8 & 0x200))) {
                D_800E6850[*D_8004A7C4] = ABS(!(D_800E8AE0[*D_8004A7C4] & 6) ? 10.5f : 5.25f);
            } else {
                D_800E6850[*D_8004A7C4] = ABS(!(D_800E8AE0[*D_8004A7C4] & 6) ? 6.5f : 3.25f);
            }
        } else {
            D_800E6850[*D_8004A7C4] = ABS(!(D_800E8AE0[*D_8004A7C4] & 6) ? 8.5f : 4.25f);
        }
        func_80111C4C(func_80111A04(&D_801910F0, *D_8004A7C4));
        return;
    }
    if (D_800E8920[*D_8004A7C4] != 0) {
        if (D_800D6FE8 & 0x300) {
            func_80122F6C(1, 3);
        }
    } else if (D_800D6FAC == 0 && (D_800D6FEA & 0x8000) && D_8012E7C0.unk1C != 0) {
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            func_80122F6C(0x17, 0x1B);
            return;
        }
        D_8012E7C0.unk44 = 0;
        func_80122F6C(0xC, 9);
    }
}
