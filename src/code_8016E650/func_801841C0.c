#include "common.h"

extern s32 D_8018EE48;
extern s32 D_800E98E0[], D_800E9C60[], D_800EA360[], D_800EA520[];
extern void func_800A7678(s32);
extern void func_801840F0(void);
extern s32 func_800AEC08(s32, s32, s32);
extern s32 func_800AEC70(s32, s32, s32);
void func_801841C0(s32 arg0) {
    s32 a, b;
    if (D_8018EE48 != 0x29A && arg0 == D_800E98E0[D_8018EE48]) {
        func_800A7678(0x26B);
        return;
    }
    func_800A7678(0xEE);
    func_801840F0();
    a = func_800AEC70(0xF, 0, 0x70);
    D_800E98E0[a] = 3;
    D_800E9C60[a] = arg0;
    a = func_800AEC08(0xF, 0, 0x70);
    D_800E98E0[a] = 4;
    D_800E9C60[a] = arg0;
    D_800EA520[a] = 0x29A;
    D_800EA360[a] = 0x29A;
    if (arg0 == 2) {
        b = func_800AEC08(0xF, 0, 0x70);
        D_800E98E0[b] = 0xA;
        D_800EA360[a] = b;
        b = func_800AEC08(0xF, 0, 0x70);
        D_800E98E0[b] = 9;
        D_800EA520[a] = b;
    } else if (arg0 == 8) {
        b = func_800AEC08(0xF, 0, 0x70);
        D_800E98E0[b] = 0xB;
        D_800EA360[a] = b;
        b = func_800AEC08(0xF, 0, 0x70);
        D_800E98E0[b] = 0xC;
        D_800EA520[a] = b;
    }
}
