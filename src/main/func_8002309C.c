#include "common.h"

extern s8 D_8003F688;
extern s32 func_80033FC0(s32);
extern void func_80033EE0(s32, s32);
extern s32 func_80022248(s32, s32);
extern void func_80021D34(s32, s32, s32, s32);
extern void func_80022A44(s32, s32);
extern void func_80022A58(s32, s32);
extern s32 func_800391B0(void);

void func_8002309C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *pa = &arg0;
    s32 sp20;
    s32 t;
    D_8003F688 = 1;
    sp20 = func_80033FC0(0);
    func_80033EE0(0, 0xFA);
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
    do {
        do {
            t = func_800391B0();
            func_80021D34(0x19, 0x14, 0x10E, 0x19);
            func_80022A44(0x1E, 0x19);
            func_80022A58(*pa, ((s32)&arg1 + 3) & ~3);
        } while (func_80022248(0, t) != 0);
    } while (func_80022248(0x2030, t) != 0);
    func_80033EE0(0, sp20);
    D_8003F688 = 0;
}
