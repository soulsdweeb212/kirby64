#include "common.h"

typedef struct {
    u8 pad0[4];
    s8 unk4;
    u8 pad5;
    u8 unk6;
    s8 unk7;
    u8 pad8[0xD - 0x8];
    s8 unkD;
    u8 padE[0x14 - 0xE];
    u8 unk14;
    u8 pad15[0x30 - 0x15];
    s32 unk30;
    s32 unk34;
    u8 pad38[0x78 - 0x38];
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u8 pad84[0xB0 - 0x84];
    s8 unkB0;
} Struct8012E7C0;

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800D6F10;
extern s32 D_800DDFD0[];
extern void *D_800DF310[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E4010[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8060[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern f32 D_800EA6E0[];
extern Struct8012E7C0 D_8012E7C0;
void func_8000B6BC(s32);
void func_800AA78C(s32, s32, f32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_8011E234(void);
void func_80122B40(void);
void func_801230E8(s32, s32, s32);
void func_80157C5C_ovl5(void);

void func_8015A44C_ovl5(void) {
    D_8012E7C0.unk30 = 0;
    D_800DDFD0[*D_8004A7C4] = 0x45;
    func_80157C5C_ovl5();
    D_800DF310[*D_8004A7C4] = NULL;
    D_800E4010[*D_8004A7C4] = 0.0f;
    D_800D6F10 = 0;
    D_8012E7C0.unk34 = 0;
    D_8012E7C0.unk7 = 0;
    D_8012E7C0.unkB0 = 0;
    D_800E8060[*D_8004A7C4] = -1;
    D_8012E7C0.unk4 = 0;
    D_8012E7C0.unkD = -3;
    func_8011E234();
    D_8012E7C0.unk78 = -D_800E6A10[*D_8004A7C4];
    D_8012E7C0.unk7C = 0.0f;
    D_8012E7C0.unk80 = D_8012E7C0.unk7C;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    if (D_800E8AE0[*D_8004A7C4] & 6) {
        D_800EA6E0[*D_8004A7C4] = 0.261799395f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = 65535.0f;
        D_800E3750[*D_8004A7C4] = -0.4f;
        D_800E3C90[*D_8004A7C4] = 1.0f;
        if (D_8012E7C0.unk6 == 0x1B) {
            func_800AA78C(0x20089, 0x20007, 6.0f);
        }
        func_801230E8(0x20089, 0x2008A, 0);
        while (D_8012E7C0.unk14 == 1) {
            func_8000B6BC(1);
        }
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = 65535.0f;
        func_800AA78C(0x200A7, 0x20007, 6.0f);
        func_801230E8(0x200A7, 0x200A8, 1);
        func_801230E8(0x200A9, 0x200AA, 0);
    } else {
        D_800EA6E0[*D_8004A7C4] = 0.392699093f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = 65535.0f;
        if (D_800E8920[*D_8004A7C4] == 0) {
            D_800E3750[*D_8004A7C4] = -0.980665028f;
            D_800E3C90[*D_8004A7C4] = 16.0f;
            func_800AA78C(0x20089, 0x20007, 3.0f);
            func_801230E8(0x20089, 0x2008A, 0);
            while (D_800E8920[*D_8004A7C4] == 0) {
                func_8000B6BC(1);
            }
        }
        func_80122B40();
        func_801230E8(0x200B5, 0x200B6, 1);
        if (D_8012E7C0.unk14 != 2) {
            func_801230E8(0x2009B, 0x2009C, 0);
            while (D_8012E7C0.unk14 == 1) {
                func_8000B6BC(1);
            }
        }
        func_800AA78C(0x200A3, 0x20007, 6.0f);
        func_801230E8(0x200A3, 0x200A4, 1);
        func_801230E8(0x200A5, 0x200A6, 0);
    }
    D_800E9720[*D_8004A7C4] = 0x1E;
    D_8012E7C0.unk30++;
    func_800AFA14();
}
