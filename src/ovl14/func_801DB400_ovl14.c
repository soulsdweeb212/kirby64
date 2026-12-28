#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 pad10[6];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    u32 unk3C;
} S_800D7098;

extern s32 *D_8004A7C4;
extern S_800D7098 D_800D7098;
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800EBBE0[];
extern s32 D_800EC120[];
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_800AFBB4(s32, s32 *);
void func_800B1434(void);
void func_800B19F4(s32, s32);
void func_800B1F68(s32, void *);
void func_800B33F4(void);
void func_800B7790(void);
s32 func_8019E0A4(s32, s32);

void func_801DB400_ovl14(s32 arg0) {
    func_800B19F4(0x79, *D_8004A7C4);
    func_800AFBB4(0, D_8004A7C4);
    D_800DEF90[*D_8004A7C4] = func_800B7790;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DF150[*D_8004A7C4] = NULL;
    func_800B33F4();
    D_800D7098.unk3C = 0;
    D_800D7098.unk38 = *D_8004A7C4;
    D_800D7098.unk2C = 0;
    D_800D7098.unk28 = 0;
    D_800D7098.unkC = 0;
    D_800D7098.unk8 = 0;
    while (1) {
        switch (D_800D7098.unk3C) {
        case 0:
            D_800D7098.unk30 = D_800EBBE0[*D_8004A7C4] = func_8019E0A4(4, 3);
            D_800D7098.unk34 = D_800EC120[*D_8004A7C4] = func_8019E0A4(4, 1);
            D_800EBBE0[D_800EBBE0[*D_8004A7C4]] = D_800EC120[*D_8004A7C4];
            while (D_800D7098.unk3C == 0) {
                func_8000B6BC(1);
            }
            break;
        case 1:
            while (D_800D7098.unk3C == 1) {
                func_8000B6BC(1);
            }
            break;
        case 2:
            while (D_800D7098.unk3C == 2) {
                func_8000B6BC(1);
            }
            break;
        case 3:
            while (D_800D7098.unk3C == 3) {
                func_8000B6BC(1);
            }
            break;
        case 4:
            while (D_800D7098.unk3C == 4) {
                func_8000B6BC(1);
            }
            break;
        case 5:
            while (D_800D7098.unk3C == 5) {
                func_8000B6BC(1);
            }
            break;
        case 6:
            while (D_800D7098.unk3C == 6) {
                func_8000B6BC(1);
            }
            break;
        case 7:
            while (D_800D7098.unk3C == 7) {
                func_8000B6BC(1);
            }
            break;
        case 8:
            while (D_800D7098.unk3C == 8) {
                func_8000B6BC(1);
            }
            break;
        case 9:
            while (D_800D7098.unk3C == 9) {
                func_8000B6BC(1);
            }
            break;
        default:
            func_800AFA14();
            break;
        }
    }
}
