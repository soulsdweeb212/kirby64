#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern u8 D_8018EDE1;
extern s32 D_8018EDE4;
void func_800AD1A0(void);
void func_800B1434(void);
void func_8000A5FC(s32, void (*)(void), s32, s32, s32);
void func_8000B6BC(s32);
void func_800B1F68(s32, void (*)(void));
void func_800ACBDC(s32);
void func_801819C8(s32, s32, s32);

void dummy_pad(s32 *p) {
    p[0] = 0;
    p[1] = 0;
}

void func_80181AEC(s32 arg0) {
    s32 prev;
    u8 prev2;

    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0xA, 0x80000000, 0xA);
    prev = D_8018EDE4 + 1;
    prev2 = D_8018EDE1;
    while (1) {
        if (prev != D_8018EDE4 || D_8018EDE1 != prev2) {
            func_800ACBDC(arg0);
            prev = D_8018EDE4;
            prev2 = D_8018EDE1;
            func_801819C8(arg0, 0, prev + 1);
        }
        func_8000B6BC(1);
    }
}
