#include "common.h"

typedef struct {
    u8 pad0[0x17];
    u8 unk17;
    u8 pad18[0x30 - 0x18];
    s32 unk30;
    u8 pad34[0xA0 - 0x34];
    s32 unkA0;
} Struct8012E7C0;

typedef struct {
    u8 pad0[8];
    s16 unk8;
    s16 unkA;
} S_80198830;

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern u16 D_800D6FEA;
extern s32 D_800DE510[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern f32 D_800EA6E0[];
extern Struct8012E7C0 D_8012E7C0;
extern S_80198830 D_80198830;

void func_800B1EC8(s32, void *);
void func_8011CF58(void);
void func_8011D67C(void);
void func_8011E0E8(void);
s32 func_801217B8(void);
s32 func_80153984_ovl5(void);
void func_8016C510_ovl5(s32);

void func_8017EDDC_ovl5(s32 arg0) {
    func_80153984_ovl5();
    func_8011CF58();
    func_801217B8();
    if (D_8012E7C0.unk30 != 0 || D_8012E7C0.unk17 != 0 || D_800E8920[*D_8004A7C4] != 0) {
        func_8011E0E8();
        D_8012E7C0.unkA0 = 0;
        D_800E6A10[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
        func_8011D67C();
        return;
    }
    if (D_80198830.unk8 != 0) {
        if (D_800E9720[*D_8004A7C4] == 0) {
            if (D_80198830.unk8 != 0 && (D_800D6FEA & 0x4000)) {
                func_800B1EC8(D_800DE510[*D_8004A7C4], func_8016C510_ovl5);
            }
        } else {
            D_800E9720[*D_8004A7C4]--;
        }
    } else if (D_80198830.unkA != 0) {
        D_80198830.unkA--;
    }
    if (D_800D6FE8 & 0x300) {
        if (D_800D6FE8 & 0x100) {
            D_800EA6E0[*D_8004A7C4] = 1.0f;
            D_800E6690[*D_8004A7C4] = !(D_800E8AE0[*D_8004A7C4] & 6) ? 0.625f : 0.3125f;
            D_800E6850[*D_8004A7C4] = ((!(D_800E8AE0[*D_8004A7C4] & 6) ? 5.0f : 2.5f) < 0.0f)
                                          ? -(!(D_800E8AE0[*D_8004A7C4] & 6) ? 5.0f : 2.5f)
                                          : (!(D_800E8AE0[*D_8004A7C4] & 6) ? 5.0f : 2.5f);
        } else {
            D_800EA6E0[*D_8004A7C4] = -1.0f;
            D_800E6690[*D_8004A7C4] = !(D_800E8AE0[*D_8004A7C4] & 6) ? -0.625f : -0.3125f;
            D_800E6850[*D_8004A7C4] = ((!(D_800E8AE0[*D_8004A7C4] & 6) ? 5.0f : 2.5f) < 0.0f)
                                          ? -(!(D_800E8AE0[*D_8004A7C4] & 6) ? 5.0f : 2.5f)
                                          : (!(D_800E8AE0[*D_8004A7C4] & 6) ? 5.0f : 2.5f);
        }
    } else {
        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -(!(D_800E8AE0[*D_8004A7C4] & 6) ? 0.625f : 0.3125f);
        D_800E6850[*D_8004A7C4] = 0.0f;
    }
}
