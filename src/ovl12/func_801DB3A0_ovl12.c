#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098;
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E2790[];
extern f32 D_800E2CD0[];
extern s32 D_800E98E0[];
extern s32 D_800EBBE0[];
extern s32 D_800EC120[];
extern s32 D_801290D0;
void func_8000B6BC(s32);
void func_800AA038(s32 a0, f32 a1, s32 a2);
void func_800AED80(f32 a0, s32 a1);
void func_800AFA14(void);
void func_800AFBB4(s32, s32 *);
void func_800B1434(void);
void func_800B1900(u16);
void func_800B19F4(s32, s32);
void func_800B1F68(s32, void (*)(void));
void func_800B33F4(void);
void func_800B7138(s32 arg0);
void func_8019BB58(void);
void func_8019BBA8(s32);
s32 func_8019E0E8(u8, u8);

void func_801DB3A0_ovl12(s32 arg0) {
    f32 temp_f0;

    func_800AED80(0.0f, D_801290D0);
    func_800AA038(0x70050, 0.0f, D_801290D0);
    D_800D7098 = 0;
    func_8019BB58();
    func_800B19F4(0x79, *D_8004A7C4);
    func_800AFBB4(0, D_8004A7C4);
    D_800DEF90[*D_8004A7C4] = func_800B7138;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DF150[*D_8004A7C4] = NULL;
    func_800B33F4();
    D_800E98E0[*D_8004A7C4] = 0;
    while (1) {
        switch (D_800E98E0[*D_8004A7C4]) {
        case 0:
            D_800EC120[*D_8004A7C4] = func_8019E0E8(2, 1);
            D_800EBBE0[*D_8004A7C4] = func_8019E0E8(2, 3);
            D_800EBBE0[D_800EBBE0[*D_8004A7C4]] = D_800EC120[*D_8004A7C4];
            while (D_800E98E0[*D_8004A7C4] == 0) {
                func_8000B6BC(1);
            }
            break;
        case 1:
            while (D_800E98E0[*D_8004A7C4] == 1) {
                func_8000B6BC(1);
            }
            break;
        case 2:
            while (D_800E98E0[*D_8004A7C4] == 2) {
                func_8000B6BC(1);
            }
            break;
        case 3:
            func_8019BBA8(D_800EBBE0[*D_8004A7C4]);
            func_800B1900(D_800EBBE0[*D_8004A7C4]);
            D_800EBBE0[*D_8004A7C4] = func_8019E0E8(2, 4);
            D_800EBBE0[D_800EBBE0[*D_8004A7C4]] = D_800EC120[*D_8004A7C4];
            temp_f0 = D_800E2790[D_800EC120[*D_8004A7C4]] - 240.0f;
            D_800E2790[D_800EBBE0[*D_8004A7C4]] = temp_f0;
            D_800E2CD0[D_800EBBE0[*D_8004A7C4]] = temp_f0;
            D_800E98E0[*D_8004A7C4] = 4;
            break;
        case 4:
            while (D_800E98E0[*D_8004A7C4] == 4) {
                func_8000B6BC(1);
            }
            break;
        case 5:
            while (D_800E98E0[*D_8004A7C4] == 5) {
                func_8000B6BC(1);
            }
            break;
        case 6:
            func_8019BBA8(D_800EBBE0[*D_8004A7C4]);
            func_800B1900(D_800EBBE0[*D_8004A7C4]);
            while (D_800E98E0[*D_8004A7C4] == 6) {
                func_8000B6BC(1);
            }
            break;
        case 7:
            while (D_800E98E0[*D_8004A7C4] == 7) {
                func_8000B6BC(1);
            }
            break;
        default:
            func_800AFA14();
            break;
        }
    }
}
