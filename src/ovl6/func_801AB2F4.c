#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DE510[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern s32 D_800E83E0[];
extern s32 D_800E8760[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern char D_801CA738[];
extern char D_801CA7DC[];
extern char D_801CB044[];
extern char D_801CB134[];
void func_800B1EC8(void *, void *);
void *func_801117BC(void *, s32);
void func_80111C4C(void *);
s32 func_801A0D74(s32);
void func_801A36CC(void *);
void func_801A3864(void);
void func_801A3938(void *);
void func_801AB008(void);
void func_801AC11C(void);
void func_801AC33C(void);
s32 func_801C0588(void);

void func_801AB2F4(s32 arg0) {
    s32 *p;

    if (D_800E7730[*D_8004A7C4] == 6 && D_800E77A0[*D_8004A7C4] > 0 && D_800E77A0[*D_8004A7C4] < 0x2C) {
        if (func_801C0588() != 0) {
            return;
        }
    }
    if (D_800E83E0[*D_8004A7C4] != 0 || D_800E8760[*D_8004A7C4] != 0) {
        if (D_800E83E0[*D_8004A7C4] == 0x12) {
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801AC33C);
        } else {
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801AC11C);
        }
        return;
    }
    func_801AB008();
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 7.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 7.0f;
    } else {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 14.0f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 14.0f;
    }
    if (D_800E7730[*D_8004A7C4] == 6 && D_800E77A0[*D_8004A7C4] >= 8 && D_800E77A0[*D_8004A7C4] < 0x2C) {
        func_801A3938(D_801CB134);
        func_801A36CC(func_801A3864);
        func_801A0D74(arg0);
        func_80111C4C(func_801117BC(D_801CA7DC, *D_8004A7C4));
    } else {
        if (func_801A0D74(arg0) != 0) {
            func_801A3938(D_801CB044);
            func_801A36CC(func_801A3864);
        }
        func_80111C4C(func_801117BC(D_801CA738, *D_8004A7C4));
    }
    p = &D_800E8920[*D_8004A7C4];
    if (*p == 1) {
        *p = 0;
    }
}
