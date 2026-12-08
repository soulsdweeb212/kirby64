#include "common.h"

s32 func_80021D34(s32, s32, s32, s32);
s32 func_80022248(s32, s32);
s32 func_800222C4(s32, s32);
s32 func_800229CC(void);
s32 func_80022A44(s32, s32);
s32 func_8002D500(void *, void *, s32);
s32 func_80032AB0(s32, void *, s32);
extern s8 D_8003F688;
extern s32 D_80096ED8[6];
extern s32 (*D_80096EF8)(void);

void pad_80022BC4(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
}

void func_80022BC4(s32 arg0) {
    s32 sp34;
    s32 ret;
    s32 sel;

    func_80032AB0(0xA, D_80096ED8, 1);
    func_80032AB0(0xC, D_80096ED8, 2);
    do {
        func_8002D500(D_80096ED8, &sp34, 1);
        sel = func_800229CC();
    } while (sel == 0);
    D_8003F688 = 1;
    func_80022248(0, 0);
    func_80022248(0x2030, 0);
    func_80022248(0, 0);
    func_80022248(0x808, 0);
    func_80022248(0, 0);
    func_80022248(0x8200, 0);
    func_80022248(0, 0);
    func_80022248(0x4100, 0);
    func_80022248(0, 0);
    func_80022248(0x404, 0);
    func_800222C4(sel, 1);
    if (D_80096EF8 != NULL) {
        while (1) {
            func_80022248(0, 0);
            func_80022248(0x2030, 0);
            func_80021D34(0x19, 0x14, 0x10E, 0xD2);
            func_80022A44(0x1E, 0x19);
            ret = D_80096EF8();
            func_80022248(0, 0);
            func_80022248(0x2030, 0);
            if (ret != 0) {
                func_800222C4(ret, 0);
                func_80022248(0, 0);
                func_80022248(0x2030, 0);
            }
            func_800222C4(sel, 0);
        }
    }
    while (1) {
    }
}
