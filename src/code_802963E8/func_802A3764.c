#include "common.h"

typedef struct {
    u8 pad0[0x5];
    u8 unk5;
    u8 pad6[0xC - 0x6];
    u8 unkC;
    u8 padD[0x20 - 0xD];
    s32 unk20;
    u8 pad24[0x34 - 0x24];
    s32 unk34;
    u8 pad38[0x150 - 0x38];
    u8 unk150;
} Struct8012E7C0;

extern u32 *D_8004A7C4;
extern s32 D_800DE510[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
extern Struct8012E7C0 D_8012E7C0;
extern u8 D_8022947C[];
extern f32 D_8022F9C4;
void func_800B1EC8(s32, void *);
void func_8011DC5C(void);
void func_8011E0E8(void);
s32 func_8011F690(void);
s32 func_80121194(void);
void func_80153984(void);
void func_80153B98(void);
s32 func_80151E94(char *);

void func_802A3764(s32 arg0) {
    char sp1C[3] = "\x02\x09\x0F";

    if (D_800E98E0[*D_8004A7C4] != 5) {
        func_80153B98();
    } else {
        func_80153984();
    }
    if (func_80151E94(sp1C)) {
        func_8011DC5C();
        func_8011E0E8();
        if (func_80121194() != 0) {
            D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * -6.0f;
            D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.125f;
            D_800E6850[*D_8004A7C4] = 6.0f;
            D_8012E7C0.unk34 &= ~4;
        } else {
            D_800E6690[*D_8004A7C4] = 0.0f;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = D_8022F9C4;
            D_8012E7C0.unk34 |= 4;
        }
    } else if (func_8011F690() != 0) {
        func_8011DC5C();
        func_8011E0E8();
        func_800B1EC8(D_800DE510[*D_8004A7C4], D_8022947C);
    } else if (D_8012E7C0.unk5 != 10) {
        func_8011E0E8();
        func_8011DC5C();
    }
}
