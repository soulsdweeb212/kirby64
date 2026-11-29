#include "common.h"

typedef struct {
    u8 pad0[6];
    u8 unk6;
    u8 pad7[0x20 - 7];
    s32 unk20;
    u8 pad24[0x2C - 0x24];
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    u8 pad38[4];
    s32 unk3C;
    u8 pad40[0x150 - 0x40];
    u8 unk150;
    u8 pad151[0x15C - 0x151];
    void *unk15C;
} S_8012E7C0;
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800E0490[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern s32 D_800E9AA0[];
extern S_8012E7C0 D_8012E7C0;
extern u8 D_801923DC[];
extern u8 D_80192F64[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA78C(s32, s32, f32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_801230E8(s32, s32, s32);

void dummy_pad(s32 *p) { p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0; }

void func_802A1C54(s32 arg0) {
    D_8012E7C0.unk2C = D_8012E7C0.unk30 = 0;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0;
    D_800E0490[*D_8004A7C4] = D_80192F64;
    D_8012E7C0.unk15C = D_801923DC;
    if (D_8012E7C0.unk150 != 0 && !(D_800E8AE0[*D_8004A7C4] & 6)) {
    } else {
        if (D_8012E7C0.unk6 != 0) {
            func_800AA78C(0x2037E, 0x20069, 12.0f);
        }
        func_801230E8(0x2037E, 0x2037F, 1);
        func_800AFA14();
    }
    D_8012E7C0.unk3C = 0;
    D_800E9AA0[*D_8004A7C4] = D_8012E7C0.unk20;
    D_8012E7C0.unk34 |= 2;
loop:
    if (D_8012E7C0.unk150 == 2) {
        D_8012E7C0.unk30 = 1;
    } else {
        D_8012E7C0.unk30 = 0;
    }
    if (D_8012E7C0.unk3C != 0) {
        if (D_8012E7C0.unk30 == 0) {
            func_800AA78C(0x20370, 0x20069, 3.0f);
        } else {
            func_800AA78C(0x2036E, 0x20069, 3.0f);
        }
    } else {
        D_8012E7C0.unk3C++;
    }
    if (D_8012E7C0.unk30 == 0) {
        func_801230E8(0x20370, 0x20371, 0);
    } else {
        func_801230E8(0x2036E, 0x2036F, 0);
    }
    D_800E9720[*D_8004A7C4] = 15;
    while (D_800E9720[*D_8004A7C4]--) {
        func_8000B6BC(1);
    }
    func_800A7678(0x261);
wait:
    if (D_8012E7C0.unk34 & 1) {
        goto loop;
    }
    func_8000B6BC(1);
    goto wait;
}
