#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D709C;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 *D_800DFBD0[];
extern s32 D_800E93A0[];
extern s32 D_800E9560[];
extern s32 D_800E9AA0[];
extern s32 D_800EA1A0[];
extern s32 D_800EA360[];
extern s32 D_800EA520[];
void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_800A4794(s32 *, s32);
void func_800A7678(s32);
void func_800A9F98(s32, f32);
void func_800AA018(s32);
void func_800AA608(s32, s32, f32, s32, f32);
s32 func_801ACD90(s32, s32, s32 *);

void func_801DE40C_ovl16(void *arg0) {
    s32 sp5C[3];
    s32 pad[4];
    s32 temp_s3;

    temp_s3 = D_800DFBD0[*D_8004A7C4][0x7C / 4];
    D_800DDFD0[*D_8004A7C4] = 3;
    D_800E9AA0[*D_8004A7C4] = 0;
    func_800AA018(0x10501);
    func_800AA608(*(s32 *)(*(u8 **)((u8 *)arg0 + 0x3C) + 0x10), 0x10500, 4.0f, 0x10083, 4.0f);
    func_800A9F98(0x10500, 4.0f);
    D_800E93A0[*D_8004A7C4] = 0x14;
    func_8000B6BC(8);
    func_800A4794(sp5C, temp_s3);
    func_801ACD90(0x3D, 1, sp5C);
    func_800A7678(0x25E);
    for (D_800E9560[*D_8004A7C4] = 0; D_800E9560[*D_8004A7C4] < 2; D_800E9560[*D_8004A7C4]++) {
        func_8000B6BC(func_80018A44(10) * 7 + 7);
        func_800A4794(sp5C, temp_s3);
        func_801ACD90(0x3D, 0, sp5C);
        func_800A7678(0x25E);
    }
    for (D_800EA1A0[*D_8004A7C4] = 9; D_800EA1A0[*D_8004A7C4] >= 6; D_800EA1A0[*D_8004A7C4]--) {
        for (D_800E9560[*D_8004A7C4] = 0; D_800E9560[*D_8004A7C4] < 3; D_800E9560[*D_8004A7C4]++) {
            func_8000B6BC(func_80018A44(8) * 7 + 14);
            func_800A4794(sp5C, temp_s3);
            func_801ACD90(0x3D, 0, sp5C);
            func_800A7678(0x25E);
        }
    }
    D_800EA1A0[*D_8004A7C4] = 0;
    func_8000B6BC(9);
    D_800D709C = 0;
    func_8000B6BC(1);
    func_800AA018(0x10504);
    D_800EA360[*D_8004A7C4] = 0;
    D_800EA520[*D_8004A7C4] = 0x3C;
    D_800DDC50[*D_8004A7C4] = 1;
}
