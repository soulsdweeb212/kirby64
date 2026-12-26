#include "common.h"

typedef struct V3 { f32 x, y, z; } V3;

typedef struct {
    u8 pad[0x30];
    f32 unk30;
} Unk4;

typedef struct {
    u8 pad0[4];
    Unk4 *unk4;
} DFBD0;

extern s32 *D_8004A7C4;
extern DFBD0 *D_800DFBD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
extern f32 D_800EC9E4;
extern u8 D_8012E7C0[];
void func_800A7678(s32);
s32 func_80111A04(void *, s32);
void func_80111C4C(s32);
void func_8011D67C(void);
void func_8011DC5C(void);
s32 func_80121658(void);
s32 func_80153AD4_ovl5(void);
s32 func_80155838_ovl5(V3 *arg0, f32 arg1, u8 arg2);
extern s32 D_80191224;
extern f32 D_801975F0;
extern f32 D_801975F4;
extern f32 D_801975F8;
extern f32 D_801975FC;
extern f32 D_80197600;
extern f32 D_80197604;

#define E7C0(type, off) (*(type *)(D_8012E7C0 + (off)))

void func_8017B8F4_ovl5(s32 arg0) {
    s32 hit = 0;
    V3 v;
    f32 t;
    f32 abs;
    f32 a;
    f32 speed;

    D_800E98E0[*D_8004A7C4] = D_800E8AE0[*D_8004A7C4];
    func_80153AD4_ovl5();
    D_800E2790[*D_8004A7C4] -= D_800EC9E4;
    if (E7C0(s32, 0xFC) != 0) {
        hit = 1;
    } else {
        v.x = D_800E25D0[*D_8004A7C4];
        v.z = D_800E2950[*D_8004A7C4];
        v.y = D_800E2790[*D_8004A7C4];
        if (func_80155838_ovl5(&v, 20.0f, 4) != 0) {
            hit = 1;
        } else {
            v.y += 40.0f;
            if (func_80155838_ovl5(&v, 20.0f, 4) != 0) {
                hit = 1;
            }
        }
    }
    if (hit != 0 || E7C0(s32, 0xE4) != 0) {
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_801975F0;
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = D_801975F4;
        E7C0(s32, 0x34) |= 0x4000;
        E7C0(s32, 0x3C) = 1;
    } else if (E7C0(s32, 0xE4) == 0 && hit == 0) {
        E7C0(s32, 0x3C) = 0;
    }
    if (E7C0(s32, 0x3C) == 0 && func_80121658() != 0) {
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_801975F8;
        func_800A7678(0x13E);
        E7C0(s32, 0x34) |= 0x4000;
    }
    if (E7C0(s32, 0x30) != 0) {
        func_8011DC5C();
        func_8011D67C();
        E7C0(s32, 0x34) &= ~0x4000;
        return;
    }
    func_80111C4C(func_80111A04(&D_80191224, *D_8004A7C4));
    if (D_800E8920[*D_8004A7C4] == 0 && E7C0(s32, 0x3C) == 0) {
        t = D_800E64D0[*D_8004A7C4] * 1.5f;
        abs = (t < 0.0f) ? -t : t;
        if (E7C0(u8, 7) != 0) {
            speed = D_801975FC;
        } else {
            a = (abs < 2.0f) ? 3.0f : abs;
            speed = (a * D_80197600) / 180.0f;
        }
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            speed *= 0.5f;
            if (D_800E98E0[*D_8004A7C4] & 6) {
                D_800E6690[*D_8004A7C4] = D_80197604;
                D_800E6850[*D_8004A7C4] = 0.0f;
            }
        }
        D_800DFBD0[*D_8004A7C4]->unk4->unk30 += speed;
    }
}
