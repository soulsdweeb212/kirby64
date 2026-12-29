#include "common.h"

typedef struct {
    u8 pad0[0x30];
    s32 unk30;
    s32 unk34;
    u8 pad38[0x3C - 0x38];
    s32 unk3C;
} Struct8012E7C0;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
} StructDFBD0;

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern StructDFBD0 *D_800DFBD0[];
extern s32 D_800E0D50[];
extern s32 D_800E0F10[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern s32 D_800E8060[];
extern s32 D_800E8920[];
extern Struct8012E7C0 D_8012E7C0;
extern u8 D_8012E7C4;
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AFA14(void);
void func_800B2340(f32 *, s32, s32);
void func_800B4954(void);
void func_800B5064(void);
void func_800BB468(s32, s32);
s32 func_800F98EC(s32 arg0, f32 arg1);
void func_800FA414(s32);
void func_800FBE1C(void);
void func_8011CF58(void);
void func_80122B40(void);
void func_801230E8(s32, s32, s32);
void func_80157C5C_ovl5(s32);

void func_80159164_ovl5(s32 arg0) {
    f32 sp24[3];

    D_8012E7C0.unk30 = D_8012E7C0.unk3C = 0;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x4C;
    D_800DDA90[*D_8004A7C4] = 0x26;
    func_800FA414(5);
    func_80157C5C_ovl5(arg0);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    if (D_800E6A10[*D_8004A7C4] == -1.0f && !(D_8012E7C0.unk34 & 1)) {
        D_8012E7C0.unk34 |= 1;
    }
    switch (D_8012E7C4) {
    case 0:
        func_801230E8(0x2009B, 0x2009C, 0);
        break;
    case 1:
        func_801230E8(0x20169, 0x2016A, 0);
        break;
    case 2:
        func_801230E8(0x200C3, 0x200C4, 0);
        break;
    }
    func_8000B6BC(0x1E);
    D_800E6690[*D_8004A7C4] = 0.625f;
    D_800E6850[*D_8004A7C4] = 5.0f;
    switch (D_8012E7C4) {
    case 0:
        func_801230E8(0x20141, 0x20142, 0);
        break;
    case 1:
        func_801230E8(0x2017F, 0x20180, 0);
        break;
    case 2:
        func_801230E8(0x200D1, 0x200D2, 0);
        break;
    }
    for (;;) {
        if (D_800E6BD0[*D_8004A7C4] >= 0.54f) {
            break;
        }
        func_8000B6BC(1);
    }
    D_800E6BD0[*D_8004A7C4] = 0.54f;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E64D0[*D_8004A7C4] = 3.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 3.0f;
    D_800E3210[*D_8004A7C4] = 12.0f;
    D_800E3750[*D_8004A7C4] = -0.980665f;
    D_800E3C90[*D_8004A7C4] = 16.0f;
    func_800A7678(0xF7);
    switch (D_8012E7C4) {
    case 0:
        func_801230E8(0x2009F, 0x200A0, 0);
        func_8000B6BC(4);
        func_801230E8(0x200A1, 0x200A2, 1);
        func_801230E8(0x20089, 0x2008A, 0);
        break;
    case 1:
        func_801230E8(0x2016D, 0x2016E, 0);
        func_8000B6BC(4);
        func_801230E8(0x2016F, 0x20170, 1);
        func_801230E8(0x20165, 0x20166, 0);
        break;
    case 2:
        func_801230E8(0x200C7, 0x200C8, 0);
        func_8000B6BC(4);
        func_801230E8(0x200C9, 0x200CA, 1);
        func_801230E8(0x200C1, 0x200C2, 0);
        break;
    }
loop2:
    if (!(D_800E3210[*D_8004A7C4] < 0.0f && D_800E2790[*D_8004A7C4] <= 100.0f)) {
        func_8000B6BC(1);
        goto loop2;
    }
    func_80122B40();
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    D_800DEF90[*D_8004A7C4] = func_800B5064;
    D_800E0F10[*D_8004A7C4] = 3;
    switch (D_8012E7C4) {
    case 0:
        func_801230E8(0x2009B, 0x2009C, 0);
        break;
    case 1:
        func_801230E8(0x20169, 0x2016A, 0);
        break;
    case 2:
        func_801230E8(0x200C3, 0x200C4, 0);
        break;
    }
    D_800E8060[D_800E0D50[*D_8004A7C4]] = 2;
    while (D_8012E7C0.unk3C == 0) {
        func_8000B6BC(1);
    }
    D_800E5F90[*D_8004A7C4] = D_800E5F90[D_800E0D50[*D_8004A7C4]];
    D_800E6BD0[*D_8004A7C4] = D_800E6BD0[D_800E0D50[*D_8004A7C4]];
    func_800B2340(sp24, D_800DFBD0[D_800E0D50[*D_8004A7C4]]->unkC, 0xFFFF);
    D_800E2790[*D_8004A7C4] = sp24[1];
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    func_800F98EC(arg0 = *D_8004A7C4, D_800E25D0[*D_8004A7C4] - D_800E25D0[D_800E0D50[*D_8004A7C4]]);
    func_800FBE1C();
    func_800FA414(3);
    func_800BB468(4, 0x28);
    D_800E64D0[*D_8004A7C4] = 7.5f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 7.5f;
    D_800E3210[*D_8004A7C4] = 14.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = 14.0f;
    switch (D_8012E7C4) {
    case 0:
        func_801230E8(0x2009F, 0x200A0, 0);
        break;
    case 1:
        func_801230E8(0x2016D, 0x2016E, 0);
        break;
    case 2:
        func_801230E8(0x200C7, 0x200C8, 0);
        break;
    }
    func_8000B6BC(0x14);
    D_8012E7C0.unk30++;
    func_800AFA14();
}
