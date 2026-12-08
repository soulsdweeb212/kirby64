#include "common.h"

/* identical to func_800112D0 in WCWvs.NWO:World Tour (matched), with its names changed by decompdecomp */
typedef struct {
    u32 inst1;
    u32 inst2;
    u32 inst3;
    u32 inst4;
} __osExceptionVector;

extern s32 D_80098B40;
u64 D_8003FB90 = 62500000;
extern u32 D_8003FB98;
extern s32 D_80000300;
extern s32 D_8000030C;
extern u8 D_8000031C[];
extern void func_8002DF60(void);

u32 func_80030400(void);
void func_800303F0(u32);
void func_80035D20(u32);
s32 func_80030650(u32, u32 *);
s32 func_80038830(u32, u32);
void func_80030020(void *, s32);
void func_80033B10(void *, s32);
void func_80036FD0(void);
s32 func_80030330(u32, u32 *);
void func_8002E8B0(void *, s32);
u64 func_8002DE08(u64, u64);
u64 func_8002DD08(u64, u64);

#define UT_VEC 0x80000000
#define XUT_VEC 0x80000080
#define ECC_VEC 0x80000100
#define E_VEC 0x80000180

void func_800300A0(void) {
    u32 pifdata;
    u32 clock = 0;

    D_80098B40 = 1;
    func_800303F0(func_80030400() | 0x20000000);
    func_80035D20(0x01000800);
    while (func_80030650(0x1FC007FC, &pifdata)) {
    }
    while (func_80038830(0x1FC007FC, pifdata | 8)) {
    }
    *(__osExceptionVector *)UT_VEC = *(__osExceptionVector *)func_8002DF60;
    *(__osExceptionVector *)XUT_VEC = *(__osExceptionVector *)func_8002DF60;
    *(__osExceptionVector *)ECC_VEC = *(__osExceptionVector *)func_8002DF60;
    *(__osExceptionVector *)E_VEC = *(__osExceptionVector *)func_8002DF60;
    func_80030020((void *)UT_VEC, E_VEC - UT_VEC + sizeof(__osExceptionVector));
    func_80033B10((void *)UT_VEC, E_VEC - UT_VEC + sizeof(__osExceptionVector));
    func_80036FD0();
    func_80030330(4, &clock);
    clock &= ~0xF;
    if (clock != 0) {
        D_8003FB90 = clock;
    }
    D_8003FB90 = func_8002DD08(func_8002DE08(D_8003FB90, 3), 4);
    if (D_8000030C == 0) {
        func_8002E8B0(D_8000031C, 0x40);
    }
    if (D_80000300 == 0) {
        D_8003FB98 = 0x02F5B2D2;
    } else if (D_80000300 == 2) {
        D_8003FB98 = 0x02E6025C;
    } else {
        D_8003FB98 = 0x02E6D354;
    }
}
