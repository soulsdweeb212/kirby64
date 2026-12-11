#include "common.h"

typedef struct {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
} Pos8018271C;

typedef struct {
    u8 pad0[0x4C];
    Pos8018271C *unk4C;
} Obj8018271C;

typedef struct {
    u8 pad0[0x20];
    void *unk20;
    u8 pad24[0x3C - 0x24];
    void *unk3C;
} Model8018271C;

typedef struct {
    u8 pad0[0x17];
    u8 unk17;
    u8 pad18[0x30 - 0x18];
    s32 unk30;
    s32 unk34;
    u8 pad38[4];
    s32 unk3C;
    u8 pad40[4];
    s32 unk44;
    u8 pad48[4];
    Obj8018271C *unk4C;
    Obj8018271C *unk50;
    u8 pad54[0xD2 - 0x54];
    u16 unkD2;
    u8 padD4[0xE4 - 0xD4];
    s32 unkE4;
} Struct8012E7C0;

extern Struct8012E7C0 D_8012E7C0;
extern s32 *D_8004A7C4;
extern u16 D_800D6FEA;
extern s32 D_800DE510[];
extern Model8018271C *D_800DFBD0[];
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern s32 D_801934C4;
extern s32 func_8016C510_ovl5;

s32 func_800AA888(u32);
void func_800AECC0(f32);
void func_800AED20(f32);
s32 func_800AF230(void);
void func_800B1EC8(s32, s32 *);
void func_800B2340(f32 *, void *, u32);
void func_8011D67C(void);
void func_8011EBD4(void);
void func_8011ED68(void);
s32 func_80121194(void);
s32 func_801217B8(void);
void func_801219C8(void);
s32 func_80121C90(void);
s32 func_80153984_ovl5(void);
s32 func_8015449C_ovl5(s32 *, s32);

void func_8018271C_ovl5(s32 arg0) {
    f32 vec[3];
    Obj8018271C *obj;
    s32 pad[2];

    func_80153984_ovl5();
    if (D_8012E7C0.unk44 != 3) {
        func_801217B8();
    }
    func_800AECC0(!(D_800E8AE0[*D_8004A7C4] & 6) ? 1.25f : 0.5f);
    func_800AED20(!(D_800E8AE0[*D_8004A7C4] & 6) ? 1.25f : 0.5f);
    if (D_800E9720[*D_8004A7C4] == 0) {
        if (D_8012E7C0.unk30 != 0) {
            func_8011D67C();
        }
        return;
    }
    if (D_8012E7C0.unk50 != NULL) {
        obj = D_8012E7C0.unk4C;
        func_800B2340(vec, D_800DFBD0[*D_8004A7C4]->unk20, 0xFFFF);
        obj->unk4C->x = vec[0];
        obj->unk4C->y = vec[1];
        obj->unk4C->z = vec[2];
        obj = D_8012E7C0.unk50;
        func_800B2340(vec, D_800DFBD0[*D_8004A7C4]->unk3C, 0xFFFF);
        obj->unk4C->x = vec[0];
        obj->unk4C->y = vec[1];
        obj->unk4C->z = vec[2];
    }
    if (func_800AA888(0x20007) == 0 && D_8012E7C0.unk17 != 0) {
        D_800E9720[*D_8004A7C4] = 0;
        D_8012E7C0.unk44 = 6;
        goto end;
    } else {
        if (D_800E9560[*D_8004A7C4] == 0) {
            if (func_8015449C_ovl5(&D_801934C4, 0) != 0) {
                D_800E83E0[*D_8004A7C4] = 1;
            }
        } else {
            D_800E9560[*D_8004A7C4]--;
        }
        switch (D_8012E7C0.unk44) {
        case 1:
            if (func_80121C90() != 0) {
                D_8012E7C0.unk44 = 2;
            } else if (D_800D6FEA & 0x8000) {
                D_8012E7C0.unk44 = 3;
            } else if (D_800E8920[*D_8004A7C4] == 0) {
                D_8012E7C0.unk44 = 4;
            }
            break;
        case 2:
            if (!(D_8012E7C0.unk34 & 1)) {
                if (D_800E64D0[*D_8004A7C4] == 0.0f) {
                    D_8012E7C0.unk44 = 1;
                } else if (D_800D6FEA & 0x8000) {
                    D_8012E7C0.unk44 = 3;
                } else if (D_800E8920[*D_8004A7C4] == 0) {
                    D_8012E7C0.unk44 = 4;
                }
            }
            if (D_8012E7C0.unk44 == D_8012E7C0.unk3C) {
                func_801219C8();
            }
            func_8011ED68();
            break;
        case 3:
            if (!(D_8012E7C0.unk34 & 1) && func_80121194() != 0) {
                D_8012E7C0.unk34 |= 1;
            }
            if (D_8012E7C0.unkE4 != 0) {
                D_800E3210[*D_8004A7C4] = 0.0f;
                D_8012E7C0.unk44 = 4;
            }
            if (D_8012E7C0.unkD2 == 0) {
                func_8011EBD4();
            }
            func_801219C8();
            func_8011ED68();
            break;
        case 4:
            if (!(D_8012E7C0.unk34 & 1) && D_800E8920[*D_8004A7C4] != 0) {
                D_8012E7C0.unk44 = 5;
            }
            if (D_8012E7C0.unk44 == D_8012E7C0.unk3C) {
                func_801219C8();
            }
            func_8011ED68();
            break;
        case 5:
            if (D_800E64D0[*D_8004A7C4] != 0.0f) {
                D_8012E7C0.unk44 = 2;
            } else if (D_800D6FEA & 0x8000) {
                D_8012E7C0.unk44 = 3;
            } else if (func_800AF230() != 0) {
                D_8012E7C0.unk44 = 1;
            }
            break;
        case 6:
            break;
        default:
            return;
        }
        if (D_800E83E0[*D_8004A7C4] != 0) {
            D_800E9720[*D_8004A7C4] = 1;
            D_8012E7C0.unk44 = 6;
        }
        D_800E9720[*D_8004A7C4]--;
        if (D_800E9720[*D_8004A7C4] == 0) {
            D_8012E7C0.unk44 = 6;
        }
    }
end:
    if (D_8012E7C0.unk44 != D_8012E7C0.unk3C) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], &func_8016C510_ovl5);
        D_8012E7C0.unk3C = D_8012E7C0.unk44;
    }
}
