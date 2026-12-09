#include "common.h"

typedef struct {
    u8 pad0[0x43];
    u8 unk43;
    u8 pad44[0x48];
    s32 unk8C;
    s32 unk90;
} Obj;
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 pad[0x1C];
} Info;
extern u32 *D_8004A7C4;
extern Obj *D_800E1B50[];
extern s32 D_800E83E0[];
s32 func_80110150(Info *);
void func_80111550(s32);
s32 func_80111A04(s32, s32);
void func_80111C4C(s32);
s32 func_80111C88(s32, s32);
void func_80111ECC(s32);

s32 func_801E14B0_ovl16(void) {
    Obj *o = D_800E1B50[*D_8004A7C4];
    Info info;

    if (o->unk8C == 0) {
        return 0;
    }
    func_80111550(*D_8004A7C4);
    func_80111ECC(func_80111C88(o->unk8C, *D_8004A7C4));
    if (func_80110150(&info) != 0) {
        D_800E83E0[*D_8004A7C4] = info.unk2;
        o->unk43 = info.unk3;
    } else {
        D_800E83E0[*D_8004A7C4] = 0;
        o->unk43 = 0;
    }
    if (o->unk90 != 0) {
        func_80111C4C(func_80111A04(o->unk90, *D_8004A7C4));
    }
    return 0;
}
