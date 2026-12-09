#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern u8 D_8018EE44;
extern u8 D_8018AB20[];
extern u8 D_8018AB40[];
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
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
}

void func_801857C4(s32 arg0) {
    s32 prev;

    prev = D_8018EE44 + 1;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    while (1) {
        if (prev != D_8018EE44) {
            prev = D_8018EE44;
            func_800ACBDC(arg0);
            if (prev == 9 || prev == 0xA || prev == 0xB) {
                func_8015C740(arg0, D_8018AB20);
            } else {
                func_8015C740(arg0, D_8018AB40);
            }
        }
        func_8000B6BC(1);
    }
}
