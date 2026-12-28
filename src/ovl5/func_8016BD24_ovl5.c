#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern f32 D_800D6E50;
extern s32 D_800DDA90[];
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern s32 D_800E7CE0[];
extern s32 D_800E8760[];
extern s32 D_800EA520[];
extern u8 D_8012E7C5;
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B1900(u16);
void func_800B1EC8(s32, void *);
void func_800B531C(void);
void func_800FD570(s32, s32, f32, f32, f32);
void func_80122F6C(s32, s32);
void func_80152348_ovl5(f32 arg0);
void func_8016C510_ovl5(void);
void func_8016C558_ovl5(void);

s32 func_8016BD24_ovl5(s32 arg0) {
    s32 v;

    v = D_800EA520[*D_8004A7C4];
    v = (v >> 8) & 0xFF;
    if (v == 0) {
        if (D_800D6E50 == 0.0f) {
            func_80122F6C(0x16, 0x17);
        } else {
            switch (arg0) {
            case 0:
                D_8012E7C5 = 1;
                D_800DDC50[*D_8004A7C4] = 0;
                break;
            case 1:
                D_8012E7C5 = 6;
                D_800DDC50[*D_8004A7C4] = 6;
                break;
            }
        }
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_8016C510_ovl5);
        D_800DEF90[*D_8004A7C4] = func_800B531C;
        D_800DF150[*D_8004A7C4] = func_8016C558_ovl5;
        D_800DDA90[*D_8004A7C4] = 0x23;
        func_800AECC0(D_800D6B10);
        func_800AED20(D_800D6B10);
        D_800E8760[*D_8004A7C4] = 0;
        D_800E7CE0[*D_8004A7C4] = 0x2D;
        D_800E0D50[*D_8004A7C4] = -1;
        func_80152348_ovl5(5.0f);
        return 1;
    }
    func_800FD570(0, 0, 0, 0, 0);
    func_800B1900(((u16 *)D_8004A7C4)[1]);
    return 0;
}
