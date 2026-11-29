#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern u8 D_8018EE44;
extern u8 D_8018AB60[];
extern u8 D_8018AB80[];
void func_800AD1A0(void);
void func_800B1434(void);
void func_8000A5FC(s32, void (*)(void), s32, s32, s32);
void func_8000B6BC(s32);
void func_800B1F68(s32, void (*)(void));
void func_800ACBDC(s32);
void *func_8015C740(s32, void *);

void dummy_pad(s32 *p) {
    p[0] = 0;
    p[1] = 0;
}

void func_8018590C(s32 arg0) {
    s32 prev;

    prev = D_8018EE44 + 1;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    while (1) {
        if (prev != D_8018EE44) {
            prev = D_8018EE44;
            func_800ACBDC(arg0);
            if (prev == 0xC || prev == 0xD || prev == 0xE) {
                func_8015C740(arg0, D_8018AB60);
            } else {
                func_8015C740(arg0, D_8018AB80);
            }
        }
        func_8000B6BC(1);
    }
}
