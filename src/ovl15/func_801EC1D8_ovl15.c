#include "common.h"

typedef struct { u8 pad[0x3A]; s8 unk3A; u8 pad3B[5]; u8 unk40; u8 pad41[0x53]; s32 unk94; } O;
typedef struct { u8 pad[4]; struct { u8 pad[0x38]; f32 unk38; } *unk4; } P;
extern s32 *D_8004A7C4;
extern P *D_800DFBD0[];
extern f32 D_800EA6E0[];
extern O *D_800E1B50[];
extern s32 D_800E98E0[];
extern s32 D_800E83E0[];
extern s32 D_800DE510[];
extern void func_801A03E4(s32);
extern void func_801EF3B0_ovl15(s32, s32);
extern s32 func_801A0244(s32);
extern void func_800A7678(s32);
extern void func_800B1EC8(s32, void *);
extern void func_801A3E80(void);
void func_801EC1D8_ovl15(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    s32 r;
    D_800DFBD0[*D_8004A7C4]->unk4->unk38 = D_800EA6E0[*D_8004A7C4];
    if (D_800E98E0[*D_8004A7C4] != 0) {
        func_801A03E4(*(s32*)((u8*)D_800DFBD0[*D_8004A7C4] + 0xC));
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
}
