#include "common.h"

typedef struct { u8 pad[0x3A]; s8 unk3A; u8 pad3B[5]; u8 unk40; u8 pad41[0x53]; s32 unk94; } O;
extern s32 *D_8004A7C4;
extern s32 D_800D70A8;
extern O *D_800E1B50[];
extern s32 D_800E83E0[], D_800DE510[], D_800E25D0[];
extern f32 D_800E2790[], D_800E2950[];
extern u8 D_801DA3F4[];
extern void func_801EF1A4_ovl15(s32);
extern void func_801A03B4(void);
extern void func_801EF3B0_ovl15(s32, s32);
extern s32 func_801A0244(s32);
extern void func_800A7678(s32);
extern void func_800A7F74(s32, s32, s32, s32, f32, f32);
extern void func_800B1EC8(s32, void *);
extern void func_801A3E80(void);
typedef struct { u8 pad[0x8C]; void *unk8C; } P;
void func_801ECB88_ovl15(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    s32 r;
    if (D_800D70A8 != 0) {
        func_801EF1A4_ovl15(0xF);
        ((P *)D_800E1B50[*D_8004A7C4])->unk8C = D_801DA3F4;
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
    } else {
        func_800A7F74(6, 2, 0x10, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
        func_800A7678(0x1FD);
        o->unk40 = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
    }
}
