#include "common.h"

typedef struct { u8 pad[0x3A]; s8 unk3A; u8 pad3B[5]; u8 unk40; u8 pad41[0x4B]; s32 unk8C; u8 pad90[4]; s32 unk94; } O;
extern s32 *D_8004A7C4;
extern O *D_800E1B50[];
extern s32 D_800E83E0[];
extern s32 D_800DE510[];
extern s32 D_801DA55C[];
extern void func_801EF1A4_ovl15(s32);
extern void func_801A03B4(void);
extern void func_801EF3B0_ovl15(s32, s32);
extern s32 func_801A0244(s32);
extern void func_800A7678(s32);
extern void func_800B1EC8(s32, void *);
extern void func_801A3E80(void);
void func_801EF080_ovl15(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    s32 r;
    func_801EF1A4_ovl15(10);
    D_800E1B50[*D_8004A7C4]->unk8C = (s32)D_801DA55C;
    func_801A03B4();
    if (D_800E83E0[*D_8004A7C4] == 1 && o->unk3A != -1) {
        r = func_801A0244(o->unk3A);
        if (r != -1) {
            func_801EF3B0_ovl15(r, o->unk3A);
            D_800E83E0[*D_8004A7C4] = 0x12;
            func_800A7678(0xF4);
            o->unk94 = 0;
            o->unk40 = 1;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
        }
    }
}
