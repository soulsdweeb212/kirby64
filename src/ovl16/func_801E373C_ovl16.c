#include "common.h"

typedef struct {
    u8 pad0[0x43];
    u8 unk43;
    u8 pad44[0x48];
    s32 unk8C;
} Obj;
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 pad4[8];
    s32 unkC;
    u8 pad10[0x10];
} Info;
extern s32 *D_8004A7C4;
extern Obj *D_800E1B50[];
extern f32 D_800E7B20[];
extern s32 D_800E7CE0[];
extern s32 D_800E83E0[];
extern s32 D_800E98E0[];
s32 func_801A0464(void);
void func_80111ECC(s32);
s32 func_80110B00(Info *);
void func_800A7678(s32);

s32 func_801E373C_ovl16(void) {
    s32 pad;
    Obj *o = D_800E1B50[*D_8004A7C4];
    Info info;

    func_80111ECC(func_801A0464());
    if (o->unk8C == 0) {
        return 0;
    }
    if (func_80110B00(&info) != 0) {
        D_800E83E0[*D_8004A7C4] = info.unk2;
        o->unk43 = info.unk3;
    } else {
        D_800E83E0[*D_8004A7C4] = 0;
        o->unk43 = 0;
    }
    switch (D_800E83E0[*D_8004A7C4]) {
        case 2:
            D_800E7CE0[*D_8004A7C4] = 1;
            return 1;
        case 1:
            D_800E7CE0[*D_8004A7C4] = 30;
            D_800E7B20[*D_8004A7C4] = 1.0f;
            func_800A7678(0x1C4);
            if (info.unkC != 0) {
                D_800E98E0[info.unkC] = 1;
            }
            return 1;
    }
    return 0;
}
