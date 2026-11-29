#include "common.h"

typedef struct { u8 pad[0x8C]; void *unk8C; u8 pad90[8]; void *unk98; } UnkE1B50;
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern UnkE1B50 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800EA520[];
extern u8 D_801F3A18[];
extern u8 D_801F40B8[];

void func_801DD390(s32 arg0) {
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800DDFD0[*D_8004A7C4] = 4;
    D_800E1B50[*D_8004A7C4]->unk8C = D_801F3A18;
    D_800E1B50[*D_8004A7C4]->unk98 = D_801F40B8;
    D_800EA520[*D_8004A7C4] = 0;
    func_800B33F4();
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 1.2345;
    D_800E6850[*D_8004A7C4] = 4.0f;
    func_800AA018(0x102E3);
    func_800AA154(0x102E2);
    func_800AA018(0x102E5);
    func_800AA018(0x102E4);
    while (D_800EA520[*D_8004A7C4] < 3) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        func_800AF27C();
        D_800EA520[*D_8004A7C4]++;
    }
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 2.3456;
    func_800AA018(0x102E7);
    func_800AA154(0x102E6);
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 3.4567f;
    if (D_800EA520[*D_8004A7C4] > 100) {
        D_800DDC50[*D_8004A7C4] = 4;
    } else {
        D_800DDC50[*D_8004A7C4] = 2;
    }
}
