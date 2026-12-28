#include "common.h"

extern u8 D_800D6C90[];
extern u8 *D_800DE350[];
extern u8 *D_800E1B50[];
extern u8 D_800E76C0[];
typedef struct { u8 b[0x2C]; } S2C;
extern S2C *func_801290DC[];

void func_800A22D4(s32);
void func_800A2300(u8 *);
void func_800B1900(u16);
void func_8019BBA8(u32);
void func_801A32A8(u32);

void func_8019D958(u16 idx) {
    u8 *obj;


    obj = D_800E1B50[idx];
    if (*(s32 *)(obj + 0x34) != 0) {
        func_800A22D4(*(s32 *)(obj + 0x34));
    }
    func_800A2300(D_800DE350[idx]);
    *(s32 *)(obj + 0x34) = 0;
    *(s32 *)(D_800DE350[idx] + 0x48) = 0;
    func_8019BBA8(idx);
    func_801A32A8(idx);

    if (D_800E76C0[idx] < 0x40) {
        if (func_801290DC[1][D_800E76C0[idx]].b[5] & 1) {
            D_800D6C90[D_800E76C0[idx]] &= 0x80;
        }
    }
    func_800B1900(idx);
}
