#include "common.h"

void pad_801DCDC8(s32 *p) {
    p[0] = 0;
}

typedef struct {
    u8 pad0[0x10];
    f32 unk10;
} S_801DCDC8_80;

typedef struct {
    u8 pad0[0x80];
    S_801DCDC8_80 *unk80;
} S_801DCDC8;

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern S_801DCDC8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern s32 D_800E8E60[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern f32 D_800EAA60[];
extern s32 D_801EF634[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9864(u32, u32, u32);
void func_800A9EA4(s32);
void func_800A9F98(s32, f32);
void func_800AA018(s32);
void func_800AA0C4(s32, f32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800AFA14(void);
void func_800AFBB4(s32, s32 *);
void func_800B1434(void);
void func_800B1F68(s32, void *);
void func_800B33F4(void);
void func_800B7560(void);
void func_8019B9B0(void);
void func_8019BB58(void);
void func_801DD25C_ovl15(s32 arg0);
s32 func_801BC794(s32);

void func_801DCDC8_ovl15(s32 arg0) {
    S_801DCDC8 *sp5C;
    s32 temp_v0;

    sp5C = D_800E1B50[*D_8004A7C4];
    func_8019BB58();
    func_800A9864(0x10077, 0x23, 0x10);
    D_800DEF90[*D_8004A7C4] = func_800B7560;
    D_800DF150[*D_8004A7C4] = func_801DD25C_ovl15;
    D_800E98E0[*D_8004A7C4] = 1;
    D_800E9AA0[*D_8004A7C4] = 0;
    while (1) {
        func_800AFBB4(D_801EF634[D_800E98E0[*D_8004A7C4]], D_8004A7C4);
        switch (D_800E98E0[*D_8004A7C4]) {
        case 0:
            func_8000B6BC(1);
        case 1:
            func_800A9EA4(0x1046F);
            func_800A9EA4(0x1046E);
            func_8000B6BC(1);
            break;
        case 2:
            func_800A7678(0x1B2);
            func_800AA018(0x1046B);
            func_800AA154(0x1046A);
            D_800E98E0[*D_8004A7C4] = 0;
            break;
        case 3:
            func_800AECC0(D_800D6B10 + D_800D6B10);
            func_800AED20(D_800D6B10 + D_800D6B10);
            func_800A9F98(0x1046D, 20.0f);
            func_800AA0C4(0x1046C, 20.0f);
            func_800AECC0(D_800D6B10);
            func_800AED20(D_800D6B10);
            D_800E98E0[*D_8004A7C4] = 1;
            break;
        case 4:
            func_8019B9B0();
            sp5C->unk80->unk10 = 40.0f;
            D_800EAA60[*D_8004A7C4] = sp5C->unk80->unk10;
            func_800A9EA4(0x10469);
            func_800A9EA4(0x10468);
            func_8000B6BC(0x3C);
            D_800E98E0[*D_8004A7C4] = 5;
            break;
        case 5:
            temp_v0 = func_801BC794(5);
            if (temp_v0 != -1) {
                D_800E5F90[temp_v0] = D_800E5F90[D_800E0D50[*D_8004A7C4]];
                D_800E6BD0[temp_v0] = D_800E6BD0[D_800E0D50[*D_8004A7C4]];
                D_800E25D0[temp_v0] = D_800E25D0[*D_8004A7C4];
                D_800E2790[temp_v0] = D_800E2790[*D_8004A7C4];
                D_800E2950[temp_v0] = D_800E2950[*D_8004A7C4];
                D_800E8E60[temp_v0] = 1;
            }
            func_8019BB58();
            func_800AF27C();
            D_800E98E0[*D_8004A7C4] = 6;
            break;
        case 6:
            func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
            D_800DF150[*D_8004A7C4] = NULL;
            func_800B33F4();
            func_800AFA14();
            break;
        }
    }
}
