#include "common.h"

void func_8000A5FC(s32, void (*)(void), s32, u32, s32);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800ACBDC(s32);
void func_800AFA14(void);
void func_800B1900(u16);
void func_800B1F68(s32, void (*)(void));
void func_80177F20(s32, s32, s32);
void func_800AD1A0(void);
void func_800B1434(void);
extern s32 *D_8004A7C4;
extern s32 D_800D7178[];
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern s32 D_800E9AA0[];
extern s32 D_8018ECE4;

void func_80178220(s32 arg0, s32 arg1) {
    s32 *p;

    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    p = &D_800D7178[arg1];
    if (p[18] == 0) {
        func_800B1900(*D_8004A7C4);
    }
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    if (D_800D7178[arg1 * 4 + 3] == 0) {
        func_80177F20(arg0, arg1, p[18] - 1);
    } else {
        func_80177F20(arg0, arg1, p[18]);
    }
    if (D_800D7178[arg1 * 4 + 3] == 0) {
        while (D_800E9AA0[D_8018ECE4] == 0) {
            func_8000B6BC(1);
        }
        func_800ACBDC(arg0);
        func_800A7678(0x26C);
        func_80177F20(arg0, arg1, p[18]);
        func_800AFA14();
        return;
    }
    func_800AFA14();
}
