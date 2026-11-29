#include "common.h"

extern s32 func_8012BB68[];
extern s32 func_80100AC8;
extern s32 D_80124740[];
extern void func_8000A180();

void func_8010133C(void) {
    s32 *p;
    func_8012BB68[0x90 / 4] = 0;
    func_8012BB68[0xA0 / 4] = 0;
    p = &func_8012BB68[0xB0 / 4];
    do {
        p[0] = 0;
        p[4] = 0;
        p[8] = 0;
        p[12] = 0;
        p += 16;
    } while (p != &func_8012BB68[0x130 / 4]);
}

void func_80100E50(s32 a0) {
    func_8000A180(a0, &func_80100AC8, 0, 0);
}

extern u8 func_8012B954[];
s32 func_80100DF8(s32 arg0) {
    u32 i;
    u32 n = *(u32 *)(func_8012B954 + 0x5C);
    s32 v = D_80124740[arg0];
    s32 *p = (s32 *)(func_8012B954 + 0x64);
    for (i = 0; i < n; i++) {
        if (v == p[1]) return 1;
        p += 12;
    }
    return 0;
}

s32 func_80101DA8(u8 *arg0, s32 a1, s32 a2, s32 a3) {
    u16 f = *(u16 *)(arg0 + 8);
    if (f & 8) {
        if (*(u16 *)(arg0 + 0x12) == 0) return 1;
    } else if (f & 3) {
        if ((f & 4) && !(*(u32 *)(func_8012BB68 + 0x198 / 4) >> 31)) {
            return 0;
        }
        return 1;
    }
    return 0;
}
