#include "common.h"

void func_800A77E8(void *arg0, void *arg1, void *arg2);
extern s32 D_8012E818;
extern s32 D_8012E81C;

f32 func_800F951C(s32 arg0, f32 arg1, s32 arg2, f32 arg3);
extern f32 D_80128EF8;
extern f32 D_80128EFC;

typedef struct {
    u8 pad0[0x48];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 pad54[0x90 - 0x54];
    s32 unk90;
    s32 unk94;
    s32 unk98;
    s32 unk9C;
} S_D_8012E7C0;
extern S_D_8012E7C0 D_8012E7C0;
void func_800A1F30(s32);
void func_800A22D4(s32);
void func_8012310C(s32);
extern s32 D_800BE4F0;

void func_8011DC04(void *arg0) {
    func_800A77E8(arg0, &D_8012E818, &D_8012E81C);
}

f32 func_8011D9E0(s32 arg0, f32 arg1, s32 arg2, f32 arg3) {
    f32 r = func_800F951C(arg0, arg1, arg2, arg3);
    if (r == D_80128EF8) {
        return D_80128EFC;
    }
    return r;
}

void func_8011E0E8(void) {
    if (D_8012E7C0.unk4C != 0) {
        if (D_8012E7C0.unk48 == 0) {
            func_800A22D4(D_8012E7C0.unk4C);
        } else {
            func_800A1F30(D_8012E7C0.unk4C);
        }
        D_8012E7C0.unk4C = 0;
        D_8012E7C0.unk48 = 0;
    }
    if (D_8012E7C0.unk50 != 0) {
        if (D_8012E7C0.unk48 == 0) {
            func_800A22D4(D_8012E7C0.unk50);
        } else {
            func_800A1F30(D_8012E7C0.unk50);
        }
        D_8012E7C0.unk50 = 0;
        D_8012E7C0.unk48 = 0;
    }
}

void func_8011E190(void) {
    if (D_800BE4F0 != 0x21) {
        if (D_8012E7C0.unk94 != 0) {
            D_8012E7C0.unk90 = D_8012E7C0.unk94;
            func_8012310C(D_8012E7C0.unk94);
        }
        D_8012E7C0.unk9C = 0;
        D_8012E7C0.unk98 = 0;
        D_8012E7C0.unk94 = 0;
    }
}
