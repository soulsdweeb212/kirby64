#include "common.h"

typedef struct { u8 pad[0x40]; u8 unk40; u8 pad41[0x4B]; void *unk8C; } O;
extern s32 *D_8004A7C4;
extern s32 D_800D70A8;
extern s32 D_800DE510[];
extern s32 *D_800DFBD0[];
extern s32 D_800E0D50[];
extern O *D_800E1B50[];
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern s32 D_800E98E0[];
extern s32 D_801EFD6C[];
extern u8 D_801DA3AC[];
extern void func_800A7678(s32);
extern void func_800A7F74(s32, s32, s32, f32, f32, f32);
extern void func_800B1EC8(s32, void *);
extern void func_800B2340(f32 *, s32, u32);
extern void func_801A3E80(void);
extern void D_801EF1A4(s32);
extern void D_801A03B4(void);

void func_801EC7E4_ovl15(s32 arg0) {
    O *obj;
    f32 pos[3];

    obj = D_800E1B50[*D_8004A7C4];
    if (D_800D70A8 != 0) {
        switch (D_800E98E0[*D_8004A7C4]) {
            case 0:
            case 1:
                if (D_800D70A8 < 2) {
                    arg0 = D_800E0D50[*D_8004A7C4];
                    func_800B2340(pos, D_800DFBD0[arg0][D_801EFD6C[D_800E98E0[*D_8004A7C4]]], arg0);
                    D_800E25D0[*D_8004A7C4] = pos[0];
                    D_800E2790[*D_8004A7C4] = pos[1];
                    D_800E2950[*D_8004A7C4] = 0.0f;
                }
                break;
            case 2:
            case 3:
            default:
                if (D_800D70A8 < 3) {
                    arg0 = D_800E0D50[*D_8004A7C4];
                    func_800B2340(pos, D_800DFBD0[arg0][D_801EFD6C[D_800E98E0[*D_8004A7C4]]], arg0);
                    D_800E25D0[*D_8004A7C4] = pos[0];
                    D_800E2790[*D_8004A7C4] = pos[1];
                    D_800E2950[*D_8004A7C4] = 0.0f;
                }
                break;
        }
        D_801EF1A4(0x14);
        D_800E1B50[*D_8004A7C4]->unk8C = D_801DA3AC;
        D_801A03B4();
    } else {
        func_800A7F74(6, 2, 0x10, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
        func_800A7678(0x1FD);
        obj->unk40 = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
    }
}
