#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D6B88;
extern s32 D_800D6B98;
extern s32 D_800DE350[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_8015C360[];
extern f32 D_8015C368[];
extern f32 D_8015C384[];
extern f32 D_8015C3A0[];
extern f32 D_8015C3BC[];
extern s32 D_8015C718;
extern s32 D_8015C71C;
void func_8000B6BC(s32);
void func_8000E324(s32);
void func_800A71A0(s32);
void func_800A9F98(s32, f32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B2F54(s32, s32, f32);
void func_800B3070(s32, f32);
void func_800B9C50(s32);

void func_80158E98(s32 arg0, s32 arg1, s32 arg2) {
    s32 i;
    s32 v;
    f32 f[4];

    if (D_8015C71C == 1) {
        if (arg2 == 2) {
            v = D_8015C3A0[arg0];
        } else {
            v = D_8015C3BC[arg0];
        }
    } else {
        if (arg2 == 2) {
            v = D_8015C368[arg0];
        } else {
            v = D_8015C384[arg0];
        }
    }
    if (D_8015C71C == 1) {
        func_800A9F98(0x30012, f[1] = v);
    } else {
        func_800A9F98(0x30014, f[1] = v);
    }
    if (f[1] == 0.0f) {
        func_8000E324(D_800DE350[*D_8004A7C4]);
    }
    func_800AECC0(2.0f);
    func_800AED20(2.0f);
    func_800B3070(0x10, 2.0f);
    func_800B2F54(0x10, D_8015C360[D_8015C71C], f[1]);
    func_800A71A0(0x10);
    if (D_8015C71C == 1 && ((((arg0 == 5) || (arg0 == 6)) && (arg2 == 2)) || (((arg0 == 0) || (arg0 == 6)) && (arg2 == 1)))) {
        for (i = 0; i < 35; i++) {
            func_800A71A0(0x10);
            func_8000B6BC(1);
        }
    } else {
        for (i = 0; i < 25; i++) {
            func_800A71A0(0x10);
            func_8000B6BC(1);
        }
    }
    D_800E9C60[D_8015C718] = 0;
    D_800D6B98 = D_800E9E20[D_8015C718];
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_800B9C50(D_800D6B88);
}
