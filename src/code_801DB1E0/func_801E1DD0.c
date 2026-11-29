#include "common.h"

typedef struct { u8 pad[0x8C]; void *unk8C; u8 pad90[8]; void *unk98; } UnkE1B50;
void D_801ACCA0(s32, s32, f32, f32);
void func_8000B6BC(s32);
void func_800A7678(s32);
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
extern s32 D_800EA520[];
extern u8 D_801F3AA8[];
extern u8 D_801F4094[];

void func_801E1DD0(s32 arg0) {
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800DDFD0[*D_8004A7C4] = 0xF;
    D_800E1B50[*D_8004A7C4]->unk8C = D_801F3AA8;
    D_800E1B50[*D_8004A7C4]->unk98 = D_801F4094;
    func_800B33F4();
    func_800A7678(0x1DE);
    func_800AA018(0x102F9);
    func_800AA154(0x102F8);
    func_800AA018(0x102FB);
    func_800AA154(0x102FA);
    for (D_800EA520[*D_8004A7C4] = 0; D_800EA520[*D_8004A7C4] < 3; D_800EA520[*D_8004A7C4]++) {
        func_800AA018(0x102FD);
        func_800AA018(0x102FC);
        func_8000B6BC(5);
        D_801ACCA0(7, 2, 30.0f, 35.0f);
        func_800A7678(0x1E0);
        func_800AF27C();
        func_8000B6BC(0xF);
    }
    func_800AA018(0x102FF);
    func_800AA154(0x102FE);
    D_800DDC50[*D_8004A7C4] = 0xB;
}
