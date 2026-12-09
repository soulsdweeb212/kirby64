#include "common.h"

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10[5];
} Struct802869C0;

typedef struct {
    u8 pad[0x14];
    s32 unk14;
    s32 unk18;
    s32 pad1C;
    s32 unk20;
    s32 unk24;
    s32 pad28;
    s32 unk2C;
    s32 unk30;
    s32 pad34[3];
    s32 unk40;
    s32 unk44;
    s32 pad48;
    s32 unk4C;
    s32 unk50;
    s32 pad54;
    s32 unk58;
    s32 unk5C;
} Struct800DFBD0;

typedef struct {
    u8 pad[0x43];
    u8 unk43;
    u8 pad44[0x48];
    s32 unk8C;
} Struct800E1B50;

extern u32 *D_8004A7C4;
extern s32 D_800DE510[];
extern Struct800DFBD0 *D_800DFBD0[];
extern s32 D_800E0D50[];
extern Struct800E1B50 *D_800E1B50[];
extern u8 D_800E7880[];
extern s32 D_800E7CE0[];
extern s32 D_800E83E0[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];

s32 func_80018A44(s32);
void func_800A7678(s32);
void func_800A8100(s32, s32, s32, s32);
void func_800B1EC8(s32, void *);
s32 func_80110B00(Struct802869C0 *);
void func_80111ECC(s32);
s32 func_801A0464(void);
void func_801A3E80(void);

s32 func_801E3A20_ovl16(void) {
    s32 pad;
    Struct800E1B50 *obj;
    Struct802869C0 buf;

    obj = D_800E1B50[*D_8004A7C4];
    func_80111ECC(func_801A0464());
    if (obj->unk8C == 0) {
        return 0;
    }
    if (func_80110B00(&buf) != 0) {
        D_800E83E0[*D_8004A7C4] = buf.unk2;
        obj->unk43 = buf.unk3;
    } else {
        D_800E83E0[*D_8004A7C4] = 0;
        obj->unk43 = 0;
    }
    switch (D_800E83E0[*D_8004A7C4]) {
        case 2:
            D_800E7CE0[*D_8004A7C4] = 1;
            func_800A7678(0x1BD);
            if (buf.unkC != 0) {
                D_800E98E0[buf.unkC] = 1;
            }
            if (D_800E7880[*D_8004A7C4] == 0) {
                D_800E9C60[D_800E0D50[*D_8004A7C4]] = 3;
            } else {
                D_800E9E20[D_800E0D50[*D_8004A7C4]] = 3;
            }
            if (D_800E7880[*D_8004A7C4] == 0) {
                if (func_80018A44(2) != 0) {
                    func_800A8100(6, 3, 2, D_800DFBD0[D_800E0D50[*D_8004A7C4]]->unk14);
                } else {
                    func_800A8100(6, 3, 2, D_800DFBD0[D_800E0D50[*D_8004A7C4]]->unk18);
                }
                if (func_80018A44(2) != 0) {
                    func_800A8100(6, 3, 2, D_800DFBD0[D_800E0D50[*D_8004A7C4]]->unk20);
                } else {
                    func_800A8100(6, 3, 2, D_800DFBD0[D_800E0D50[*D_8004A7C4]]->unk24);
                }
                if (func_80018A44(2) != 0) {
                    func_800A8100(6, 3, 2, D_800DFBD0[D_800E0D50[*D_8004A7C4]]->unk2C);
                } else {
                    func_800A8100(6, 3, 2, D_800DFBD0[D_800E0D50[*D_8004A7C4]]->unk30);
                }
            } else {
                if (func_80018A44(2) != 0) {
                    func_800A8100(6, 3, 2, D_800DFBD0[D_800E0D50[*D_8004A7C4]]->unk40);
                } else {
                    func_800A8100(6, 3, 2, D_800DFBD0[D_800E0D50[*D_8004A7C4]]->unk44);
                }
                if (func_80018A44(2) != 0) {
                    func_800A8100(6, 3, 2, D_800DFBD0[D_800E0D50[*D_8004A7C4]]->unk4C);
                } else {
                    func_800A8100(6, 3, 2, D_800DFBD0[D_800E0D50[*D_8004A7C4]]->unk50);
                }
                if (func_80018A44(2) != 0) {
                    func_800A8100(6, 3, 2, D_800DFBD0[D_800E0D50[*D_8004A7C4]]->unk58);
                } else {
                    func_800A8100(6, 3, 2, D_800DFBD0[D_800E0D50[*D_8004A7C4]]->unk5C);
                }
            }
            return 1;
        case 1:
            if (D_800E7880[*D_8004A7C4] == 0) {
                D_800E9C60[D_800E0D50[*D_8004A7C4]] = 1;
            } else {
                D_800E9E20[D_800E0D50[*D_8004A7C4]] = 1;
            }
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
            if (buf.unkC != 0) {
                D_800E98E0[buf.unkC] = 1;
            }
            return 1;
        default:
            if (D_800E7880[*D_8004A7C4] == 0) {
                D_800E9C60[D_800E0D50[*D_8004A7C4]] = 0;
            } else {
                D_800E9E20[D_800E0D50[*D_8004A7C4]] = 0;
            }
            return 0;
    }
}
