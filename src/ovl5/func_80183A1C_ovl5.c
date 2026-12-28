#include "common.h"

typedef struct DObj {
    u8 pad0[0x20];
    f32 unk20;
    u8 pad24[0x38 - 0x24];
    f32 unk38;
} DObj;

typedef struct GObj {
    u8 pad0[0x8];
    DObj *unk8;
} GObj;

typedef struct Pos {
    f32 pad0;
    f32 x;
    f32 y;
    f32 z;
} Pos;

typedef struct Sub4C {
    u8 pad0[0x4C];
    Pos *unk4C;
} Sub4C;

typedef struct Sub20 {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[0x18 - 0x14];
    f32 unk18;
} Sub20;

typedef struct R {
    u8 pad0[0x20];
    Sub20 *unk20;
} R;

extern s32 *D_8004A7C4;
extern GObj *D_800DFBD0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8AE0[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern f32 D_800EA6E0[];
typedef struct BigS {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x40 - 0x34];
    f32 unk40;
    u8 pad44[0x4C - 0x44];
    Sub4C *unk4C;
    u8 pad50[0xA0 - 0x50];
    s32 unkA0;
} BigS;
extern BigS D_8012E7C0;
extern s32 D_8012E860;
extern f32 D_800D7238;
extern s32 D_8019071C;
extern s32 D_801917D8;
extern s32 D_80195058;
extern f32 D_8019779C;
extern f32 D_801977A0;
extern f32 D_801977A4;
extern f32 D_801977A8;
void func_800A7678(s32);
s32 func_800AA888(u32 arg0);
void func_800B2340(f32 *, DObj *, s32);
R *func_80111A04(void *, s32);
R *func_80111574(void *, s32);
void func_80111C4C(R *);
void func_8011CF58(void);
void func_8011D67C(void);
void func_8011E0E8(void);
s32 func_80120CCC(f32 arg0, f32 arg1);
s32 func_80121658(void);
s32 func_80153984_ovl5(void);
void func_8015449C_ovl5(s32 arg0, s32 arg1);

#define ABSF(v) (((v) < 0.0f) ? -(v) : (v))

void func_80183A1C_ovl5(s32 arg0) {
    f32 vec[3];
    Sub4C *p;
    s32 pad[2];
    DObj *d;
    R *r;

    func_80153984_ovl5();
    func_8011CF58();
    if (func_80121658()) {
        if (D_8012E860) {
            func_800A7678(0x11F);
        } else {
            func_800A7678(0x149);
        }
    }
    if (D_8012E7C0.unk30) {
        func_8011D67C();
    } else {
        if (D_800E9560[*D_8004A7C4] != 0) {
            D_800E9560[*D_8004A7C4]--;
            if (D_800E9560[*D_8004A7C4] == 0) {
                func_8011E0E8();
            } else {
                p = D_8012E7C0.unk4C;
                func_800B2340(vec, D_800DFBD0[*D_8004A7C4]->unk8, 0xFFFF);
                p->unk4C->x = vec[0];
                p->unk4C->y = vec[1];
                p->unk4C->z = vec[2];
            }
            if (D_8012E860) {
                if (D_800E9720[*D_8004A7C4] != 0) {
                    D_800E9720[*D_8004A7C4]--;
                    D_800DFBD0[*D_8004A7C4]->unk8->unk20 = D_800EA6E0[*D_8004A7C4];
                    D_800EA6E0[*D_8004A7C4] += 7.5f;
                }
            }
        }
        if (D_8012E7C0.unkA0) {
            d = D_800DFBD0[*D_8004A7C4]->unk8;
            if (D_800E8AE0[*D_8004A7C4] & 6) {
                D_800D7238 = D_8019779C;
            } else {
                D_800D7238 = D_801977A0;
            }
            if (D_800E6A10[*D_8004A7C4] == 1.0f) {
                d->unk38 -= D_800D7238;
            } else {
                d->unk38 += D_800D7238;
            }
            D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (!(D_800E8AE0[*D_8004A7C4] & 6) ? 0.25f : 0.125f);
            D_800E6850[*D_8004A7C4] = ABSF(!(D_800E8AE0[*D_8004A7C4] & 6) ? 5.0f : 2.5f);
            r = func_80111574(&D_8019071C, *D_8004A7C4);
            r->unk20->unk18 = 35.0f * D_8012E7C0.unk40;
            r->unk20->unk10 = 38.0f * D_8012E7C0.unk40;
            func_80111C4C(r);
        } else if (func_800AA888(0x20007)) {
            func_8015449C_ovl5((s32)&D_80195058, 0);
            func_80111C4C(func_80111A04(&D_801917D8, *D_8004A7C4));
        }
    }
    func_80120CCC(D_801977A4, D_801977A8);
}
