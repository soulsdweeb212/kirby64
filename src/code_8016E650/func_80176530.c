#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[], D_800DEC10[], D_800DEF90[], D_800DF150[];
extern void func_800B1434();
extern void func_80175F50();
extern void func_800B1F68(s32, void *);
extern void func_8000B6BC(s32);
extern s32 func_80171768(s32);
extern void func_80176108(void);
extern void func_801764F0(void);
extern u16 D_80048F22;
extern s32 D_800BE4F0, D_800D6B24, D_800D6B68, D_800D71D0, D_800D71D4, D_800D71D8, D_800D71DC;
extern u8 D_8018E450;
extern s32 D_8018E468, D_8018E46C, D_8018E470, D_8018E474;
typedef struct { s32 a, b, c, d; } Q;
extern Q D_800D7178[];

void func_80175E98(s32 a0) {
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DF150[*D_8004A7C4] = (s32)func_80175F50;
    D_800DDA90[*D_8004A7C4] = 0x24;
    while (1) {
        func_8000B6BC(1);
    }
}

void func_80176108(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        D_800D7178[i].d = func_80171768(i);
    }
}

void func_80176530(s32 a0) {
    if (D_800D6B24 == 0) {
        if (D_8018E450 != 0) {
            D_8018E450--;
            if (D_8018E450 == 0 || (D_80048F22 & 0x9000)) {
                D_800D6B68 = D_800BE4F0;
                D_800BE4F0 = 0x20;
                func_80176108();
                D_800D71D0 = D_8018E468;
                D_800D71D4 = D_8018E46C;
                D_800D71D8 = D_8018E470;
                D_800D71DC = D_8018E474;
                func_801764F0();
            }
        }
    }
}
