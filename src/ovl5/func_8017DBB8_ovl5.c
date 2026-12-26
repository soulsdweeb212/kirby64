#include "common.h"

typedef struct DObj {
    u8 pad0[0x34];
    f32 unk34;
    f32 unk38;
} DObj;

typedef struct GObj {
    u8 pad0[0x8];
    DObj *unk8;
    u8 padC[0x1C - 0xC];
    DObj *unk1C;
    u8 pad20[0x28 - 0x20];
    s32 unk28;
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

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern GObj *D_800DFBD0[];
extern s32 D_800E8AE0[];
extern f32 D_800EA6E0[];
extern u8 D_8012E7C0[];
extern s32 D_8012E7F0;
extern s32 D_8012E804;
extern s32 D_80191508;
extern s32 D_80193250;
s32 func_800AA888(u32 arg0);
void func_800B2340(f32 *, s32, s32);
void *func_80111A04(void *, s32);
void func_80111C4C(void *);
void func_8011CF58(void);
void func_8011D67C(void);
s32 func_80120CCC(f32 arg0, f32 arg1);
s32 func_801217B8(void);
s32 func_80153984_ovl5(void);
void func_8015449C_ovl5(s32 arg0, s32 arg1);
void func_8017DF60_ovl5(s32);

void func_8017DBB8_ovl5(s32 arg0) {
    s32 ret;
    f32 vec[3];
    Sub4C *p;

    func_80153984_ovl5();
    func_8011CF58();
    func_801217B8();
    if (D_8012E7F0 != 0) {
        func_8011D67C();
        return;
    }
    if (D_800E8AE0[*D_8004A7C4] & 6) {
        ret = func_80120CCC(0.13089969754219055f, 1.5707963705062866f);
    } else {
        ret = func_80120CCC(0.2617993950843811f, 1.5707963705062866f);
    }
    if (*(Sub4C **)(D_8012E7C0 + 0x4C) != NULL) {
        p = *(Sub4C **)(D_8012E7C0 + 0x4C);
        func_800B2340(vec, D_800DFBD0[*D_8004A7C4]->unk28, 0xFFFF);
        p->unk4C->x = vec[0];
        p->unk4C->y = vec[1];
        p->unk4C->z = vec[2];
    }
    if (ret == 0) {
        if (*(s32 *)(D_8012E7C0 + 0x44) == 0) {
            if (D_800D6FE8 & 0x100) {
                *(s32 *)(D_8012E7C0 + 0x44) = 1;
            } else {
                *(s32 *)(D_8012E7C0 + 0x44) = -1;
            }
        } else if (*(s32 *)(D_8012E7C0 + 0x44) == 1) {
            if (D_800D6FE8 & 0x100) {
                func_8017DF60_ovl5(1);
            } else {
                func_8017DF60_ovl5(0);
            }
            if (D_800EA6E0[*D_8004A7C4] == 0.0f && (D_800D6FE8 & 0x200)) {
                D_8012E804 = -1;
            }
            D_800DFBD0[*D_8004A7C4]->unk1C->unk34 = D_800EA6E0[*D_8004A7C4];
            D_800DFBD0[*D_8004A7C4]->unk1C->unk38 = -D_800EA6E0[*D_8004A7C4];
            D_800DFBD0[*D_8004A7C4]->unk8->unk34 = D_800EA6E0[*D_8004A7C4];
        } else {
            if (D_800D6FE8 & 0x200) {
                func_8017DF60_ovl5(1);
            } else {
                func_8017DF60_ovl5(0);
            }
            if (D_800EA6E0[*D_8004A7C4] == 0.0f && (D_800D6FE8 & 0x100)) {
                D_8012E804 = 1;
            }
            D_800DFBD0[*D_8004A7C4]->unk1C->unk34 = -D_800EA6E0[*D_8004A7C4];
            D_800DFBD0[*D_8004A7C4]->unk1C->unk38 = D_800EA6E0[*D_8004A7C4];
            D_800DFBD0[*D_8004A7C4]->unk8->unk34 = -D_800EA6E0[*D_8004A7C4];
        }
    }
    if (func_800AA888(0x20010)) {
        func_8015449C_ovl5((s32)&D_80193250, 0);
        func_80111C4C(func_80111A04(&D_80191508, *D_8004A7C4));
    }
}
