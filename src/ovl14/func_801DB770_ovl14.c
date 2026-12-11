#include "common.h"

void pad_801DB770(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
}

extern s32 *D_8004A7C4;
extern s32 D_800D7088;
extern s32 D_800D7098[];
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8E60[];
extern f32 D_800EA6E0[];
extern f32 D_801292B0[];
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_800AFBB4(s32, s32 *);
void func_800B1434(void);
void func_800B19F4(s32, s32);
void func_800B1F68(s32, void *);
void func_800B33F4(void);
void func_800B7138(s32);
void func_800FA414(u32);
void func_800FBE1C(void);
void func_800FBF18(s32);
void func_801129AC(void);
void func_801129DC(void);
void func_801DBE20_ovl14(s32);

void func_801DB770_ovl14(s32 arg0) {
    D_800E8E60[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_800B19F4(0x71, *D_8004A7C4);
    func_800AFBB4(0, D_8004A7C4);
    func_801129AC();
    func_801129DC();
    D_800E2790[*D_8004A7C4] = 20.0f;
    D_800DEF90[*D_8004A7C4] = func_800B7138;
    D_800DF150[*D_8004A7C4] = func_801DBE20_ovl14;
    func_800B33F4();
    D_800E6A10[*D_8004A7C4] = 1.0f;
    while (1) {
        switch (D_800D7098[15]) {
        case 0:
            while (D_800D7098[15] == 0) {
                func_8000B6BC(1);
            }
            break;
        case 1:
            D_800E64D0[*D_8004A7C4] = -100.0f;
            while (D_800E25D0[*D_8004A7C4] > 6900.0f) {
                func_8000B6BC(1);
            }
            D_800E64D0[*D_8004A7C4] = -10.0f;
            while (D_800E25D0[*D_8004A7C4] > 6810.0f) {
                func_8000B6BC(1);
            }
            D_800E64D0[*D_8004A7C4] = -1.0f;
            while (D_800E25D0[*D_8004A7C4] > 6801.0f) {
                func_8000B6BC(1);
            }
            D_800E64D0[*D_8004A7C4] = -0.1f;
            while (D_800E25D0[*D_8004A7C4] > 6800.1f) {
                func_8000B6BC(1);
            }
            D_800E6690[*D_8004A7C4] = 0.0f;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = 65535.0f;
            while (D_800D7098[15] == 1) {
                func_8000B6BC(1);
            }
            break;
        case 2:
            while (D_800D7098[15] == 2) {
                func_8000B6BC(1);
            }
            break;
        case 3:
            D_800D7098[3] = 1;
            func_800FBF18(2);
            func_800FBE1C();
            D_801292B0[0] = D_800E25D0[*D_8004A7C4];
            D_801292B0[1] = D_800E2790[*D_8004A7C4];
            D_801292B0[2] = D_800E2950[*D_8004A7C4];
            func_800FA414(4);
            while (D_800D7088 != 11) {
                func_8000B6BC(1);
            }
            D_800D7098[15] = 4;
            break;
        case 4:
            while (D_800D7098[15] == 4) {
                D_800E64D0[*D_8004A7C4] = D_800EA6E0[D_800E0D50[*D_8004A7C4]];
                func_8000B6BC(1);
            }
            break;
        case 5:
            while (D_800D7098[15] == 5) {
                D_800E64D0[*D_8004A7C4] = D_800EA6E0[D_800E0D50[*D_8004A7C4]];
                func_8000B6BC(1);
            }
            break;
        case 6:
            while (D_800D7098[15] == 6) {
                D_800E64D0[*D_8004A7C4] = D_800EA6E0[D_800E0D50[*D_8004A7C4]];
                func_8000B6BC(1);
            }
            D_800E6690[*D_8004A7C4] = 0.0f;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = 65535.0f;
            break;
        case 7:
            while (D_800D7098[15] == 7) {
                func_8000B6BC(1);
            }
            break;
        case 8:
            while (D_800D7098[15] == 8) {
                func_8000B6BC(1);
            }
            break;
        case 9:
            while (D_800D7098[15] == 9) {
                func_8000B6BC(1);
            }
            break;
        default:
            func_800AFA14();
            break;
        }
    }
}
