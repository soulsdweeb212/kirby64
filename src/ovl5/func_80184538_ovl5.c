#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8[];
extern s32 D_800DDFD0[];
extern void **D_800DFBD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E83E0[];
extern s32 D_800E9720[];
extern s32 D_800EC2E0[];
extern u8 D_8012E7C0[];

void func_8000B6BC(s32);
void func_800A7678(s32);
s32 func_800A8100(s32, s32, s32, void *);
void func_800AA154(s32);
void func_800AFA14(void);
void func_800BB468(s32, s32);
void func_8011CF58(void);
void func_80122F08(s32);
void func_801230E8(s32, s32, s32);
s32 func_801632B8_ovl5(s32);
extern s32 D_8019080C;

#define F(type, off) (*(type *)(D_8012E7C0 + (off)))

void func_80184538_ovl5(s32 arg0) {
    s32 i;

    F(f32, 0x7C) = 0.0f;
    F(s32, 0x30) = 0;
    F(s32, 0x4C) = 0;
    F(s8, 7) = 0;
    F(f32, 0x80) = F(f32, 0x7C);
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x36;
    D_800E3750[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    D_800E6690[*D_8004A7C4] = 0;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E83E0[*D_8004A7C4] = 0;
    F(f32, 0x78) = -D_800E6A10[*D_8004A7C4];
    func_800A7678(0x24);
    D_800E9720[*D_8004A7C4] = 0x2D;
    func_801230E8(0x201DD, 0x201DE, 1);
    F(s32, 0xA0) = F(s32, 0x90);
    func_80122F08(0x20019);
    F(s32, 0x154) = 2;
    func_801230E8(0x201D7, 0x201D8, 1);
    F(s32 *, 0x15C) = &D_8019080C;
    func_801230E8(0x201DB, 0x201DC, 0);
    while (1) {
        if (F(u8, 0x17) != 0) break;
        if (D_800D6FE8[1] & 0x4000) break;
        if (D_800E83E0[*D_8004A7C4] != 0) break;
        if (D_800E9720[*D_8004A7C4]-- == 0) break;
        func_8000B6BC(1);
    }
    func_800A7678(0x25);
    func_801230E8(0x201D9, 0x201DA, 1);
    F(s32, 0xA0) = 0;
    func_800BB468(6, 0x10);
    for (i = 0; i != 8; i++) {
        D_800EC2E0[func_801632B8_ovl5(6)] = i;
    }
    ((u8 *)((void **)D_800DFBD0[*D_8004A7C4][2])[0x20])[0x5B] = 0xFF;
    F(s32, 0x30)++;
    func_80122F08(0x20016);
    F(s32, 0x154) = 2;
    F(s32, 0x4C) = func_800A8100(1, 1, 0x22, D_800DFBD0[*D_8004A7C4][2]);
    F(f32, 0x78) = D_800E6A10[*D_8004A7C4];
    func_800AA154(0x201C5);
    F(s32, 0x30)++;
    func_800AFA14();
}
