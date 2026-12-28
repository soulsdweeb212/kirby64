#include "common.h"

extern u8 D_800D6C90[];
extern s32 D_800DE350[];
extern void *D_800E1B50[];
extern u8 D_800E76C0[];

void func_800A22D4(s32);
void func_800A2300(s32);
void func_800B1900(u16);
void func_8019BBA8(u32);
void func_801A32A8(u32);

typedef struct {
    u8 pad[0x34];
    s32 unk34;
} Obj8019D8A0;

void func_8019D8A0(u16 arg0) {
    Obj8019D8A0 *v = D_800E1B50[arg0];

    if (v->unk34 != 0) {
        func_800A22D4(v->unk34);
    }
    func_800A2300(D_800DE350[arg0]);
    v->unk34 = 0;
    func_8019BBA8(arg0);
    func_801A32A8(arg0);
    if (D_800E76C0[arg0] < 0x40) {
        D_800D6C90[D_800E76C0[arg0]] &= 0x80;
    }
    func_800B1900(arg0);
}
