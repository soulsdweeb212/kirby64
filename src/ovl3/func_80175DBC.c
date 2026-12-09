#include "common.h"

typedef struct { u8 pad[0xD]; u8 unkD; } S_175DBC;
void func_8000A5FC(S_175DBC *, void (*)(void), s32, u32, s32);
void func_8000A888(S_175DBC *, u8, s32);
void func_8000B6BC(s32);
void func_800ACBDC(S_175DBC *);
void func_800B1F68(s32, void (*)(void));
void func_80175BD4(S_175DBC *, s32);
void func_800AD1A0(void);
void func_800B1434(void);
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern s32 D_pad_dummy;

void func_80175DA0(void) { D_pad_dummy = 0; }
void func_80175DAC(void) {}
void func_80175DB4(void) {}

void func_80175DBC(S_175DBC *arg0) {
    s32 i;

    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DEF90[*D_8004A7C4] = NULL;
    func_8000A5FC(arg0, func_800AD1A0, 0xA, 0x80000000, 0xA);
    func_8000A888(arg0, arg0->unkD, 0x18);
    while (1) {
        func_800ACBDC(arg0);
        for (i = 0; i < 4; i++) {
            func_80175BD4(arg0, i);
        }
        func_8000B6BC(1);
    }
}
