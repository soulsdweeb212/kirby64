#include "common.h"

typedef struct { u8 pad[0x8C]; void *u8C; u8 pad2[8]; void *u98; } E1B50;
extern s32 *D_8004A7C4;
extern f32 D_800D6B10, D_800E64D0[], D_800E6690[], D_800E6850[], D_800E6A10[], D_801F49C4;
extern s32 D_800DDC50[], D_800DDFD0[], D_800EA360[], D_800EA520[];
extern E1B50 *D_800E1B50[];
extern u8 D_801F3A18[], D_801F4094[];
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
void func_800A1F30(u16 *);
void func_800AA018(s32);
void func_800AA154(s32);
s32 func_800A8234(s32, s32, s32);
void func_800A7678(s32);
void func_800AF27C(void);

void func_801DDB88(s32 arg0) {
    f64 k = 2.0;

    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800DDFD0[*D_8004A7C4] = 5;
    D_800E1B50[*D_8004A7C4]->u8C = D_801F3A18;
    D_800E1B50[*D_8004A7C4]->u98 = D_801F4094;
    func_800B33F4();
    if (D_800EA360[*D_8004A7C4] != 0) {
        func_800A1F30((u16 *)D_800EA360[*D_8004A7C4]);
        D_800EA360[*D_8004A7C4] = 0;
    }
    D_800EA520[*D_8004A7C4] = 0;
    func_800AA018(0x102BF);
    func_800AA154(0x102BE);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * k;
    func_800AA018(0x102C1);
    func_800AA018(0x102C0);
    D_800EA360[*D_8004A7C4] = func_800A8234(6, 2, 2);
    func_800A7678(0x1DD);
    D_800EA520[*D_8004A7C4] = 100;
    while (D_800EA520[*D_8004A7C4] < 120) {
        if (D_800EA520[*D_8004A7C4] == 118 && D_800EA360[*D_8004A7C4] != 0) {
            func_800A1F30((u16 *)D_800EA360[*D_8004A7C4]);
            D_800EA360[*D_8004A7C4] = 0;
        }
        func_800AF27C();
        D_800EA520[*D_8004A7C4]++;
    }
    func_800A7678(0x1DF);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_801F49C4;
    if (D_800EA360[*D_8004A7C4] != 0) {
        func_800A1F30((u16 *)D_800EA360[*D_8004A7C4]);
        D_800EA360[*D_8004A7C4] = 0;
    }
    D_800EA520[*D_8004A7C4] = 1000;
    func_800AA018(0x102C7);
    func_800AA154(0x102C6);
    D_800DDC50[*D_8004A7C4] = 2;
}
