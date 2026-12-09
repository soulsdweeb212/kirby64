#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800D70D4;
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800DFF50[];
extern s32 D_800E0D50[];
extern s32 D_800E98E0[], D_800E9AA0[], D_800EA1A0[], D_800EBDA0[];
extern s32 D_801E64F0[];
extern void func_800B1434(void);
extern void func_8000B6BC(s32);
extern void func_800A7678(s32);
extern void func_800AA038(s32, f32, s32);
extern void func_800AEDD0(f32, s32);
extern void func_800AFBB4(s32, s32 *);
extern void func_800B19F4(s32, s32);
extern void func_800B1F68(s32, void *);
extern void func_8019D958(u16);

void func_801DBEAC_ovl14(s32 arg0) {
    s32 parent = D_800E0D50[*D_8004A7C4];
    s32 kind;

    D_800DEF90[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_800B19F4(0x7D, *D_8004A7C4);
    func_800AFBB4(0, D_8004A7C4);
    func_800A7678(0x198);
    D_800E98E0[*D_8004A7C4] = 2;
    if (D_800D70D4 < 4) {
        kind = D_800DFF50[parent];
        switch (kind) {
            case 0x103BD:
                D_800E9AA0[*D_8004A7C4] = 0;
                break;
            case 0x103BF:
                D_800E9AA0[*D_8004A7C4] = 1;
                break;
            case 0x103C1:
            default:
                D_800E9AA0[*D_8004A7C4] = 2;
                break;
        }
    } else {
        D_800E9AA0[*D_8004A7C4] = 3;
    }
    func_800AEDD0(D_800D6B10, parent);
    func_800AA038(D_801E64F0[D_800E9AA0[*D_8004A7C4]], 0.0f, parent);
    func_8000B6BC(0x2A);
    func_800AA038(0x103DD, 0.0f, parent);
    D_800E98E0[*D_8004A7C4] = 0;
    D_800EBDA0[parent] = -1;
    D_800EA1A0[parent] = 0;
    func_8000B6BC(2);
    func_8019D958(*D_8004A7C4);
}
