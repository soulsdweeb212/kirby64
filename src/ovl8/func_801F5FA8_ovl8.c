#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern u8 D_800E7880[];
extern s32 D_800E9AA0[];
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800AFBB4(s32, s32 *);
extern u8 func_800B143C[];
void func_800B1F68(s32, void *);
void func_800B6CF8(s32 arg0);

void func_801F5FA8_ovl8(s32 arg0) {
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800DEF90[*D_8004A7C4] = func_800B6CF8;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B143C);
    func_800AFBB4(1, D_8004A7C4);
    func_800AECC0(2.0f * D_800D6B10);
    func_800AED20(2.0f * D_800D6B10);
    if (D_800E7880[*D_8004A7C4] == 0) {
        func_800AA018(0x1005B);
        func_800AA864(0x1005A, 1);
        func_800AA018(0x1005D);
        func_800AA864(0x1005C, 2);
        func_800AA018(0x1005F);
        func_800AA864(0x1005E, 1);
    } else {
        func_800AA018(0x10059);
        func_800AA864(0x10058, 1);
    }
    D_800E9AA0[*D_8004A7C4] = 1;
    func_800AFA14();
}
