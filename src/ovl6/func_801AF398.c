#include "common.h"

typedef struct {
    u8 pad[0x4];
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    f32 f18;
} Xform;
typedef struct {
    u8 pad[0x4C];
    Xform *f4C;
} Obj2;
typedef struct {
    u8 pad[0x44];
    f32 f44;
} Sub8;
typedef struct {
    u8 pad[0x8];
    Sub8 *f8;
    s32 fC;
} Gfx8;

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800DE510[];
extern Gfx8 *D_800DFBD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E7B20[];
extern s32 D_800E83E0[];
extern s32 D_800E8760;
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern Obj2 *D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern f32 D_800EA6E0[];
extern s32 D_8012E860;
extern s32 D_801CD5A4;
extern f32 D_801CE240;

s32 func_800B3234(f32, f32, f32);
void func_800A7870(s32 *, s16 *);
void func_800A22D4(void *);
void func_8019B7D8(void *);
void func_8019D8A0(u16);
s32 func_801A0D74(s32);
void func_8019BE9C(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800A447C(s32, s32, void *);
void func_800B1EC8(s32, void *);
void func_800B2340(f32 *, s32, s32);
void func_800B26D8(f32 *, s32, s32);
void func_801AFFFC(void);
s32 func_801117BC(void *, s32);
void func_80111C4C(s32);
void func_801B00BC(s32);
void func_801AF314(s32);
void func_801ACF84(s32);

void func_801AF398(s32 arg0) {
    s32 sp4C;
    s16 sp4A;
    s32 sp44;
    f32 sp38[3];
    u8 *sp34;
    Obj2 *sp30;


    sp34 = D_800E1B50[*D_8004A7C4];
    sp30 = D_800E98E0[*D_8004A7C4];
    if (func_800B3234(D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]) != 0) {
        sp4C = D_800E9AA0[*D_8004A7C4];
        sp4A = D_800E9C60[*D_8004A7C4];
        func_800A7870(&sp4C, &sp4A);
        D_8012E860 = 0;
        *(s32 *)(arg0 + 0x48) = 0;
        func_800A22D4(D_800E98E0[*D_8004A7C4]);
        func_8019B7D8((void *)arg0);
        func_8019D8A0(((u16 *)D_8004A7C4)[1]);
        return;
    }
    sp44 = func_801A0D74(arg0);
    func_8019BE9C(1);
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_800AECC0(1.0f);
        func_800AED20(1.0f);
    } else {
        func_800AECC0(D_800D6B10);
        func_800AED20(D_800D6B10);
    }
    if (sp44 == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 4, &D_801CD5A4);
    }
    D_800DFBD0[*D_8004A7C4]->f8->f44 = D_800EA6E0[*D_8004A7C4];
    if (D_800E83E0[*D_8004A7C4] != 0) {
        D_800EA6E0[*D_8004A7C4] = 0.0f;
    }
    D_800EA6E0[*D_8004A7C4] -= D_801CE240;
    if (D_800EA6E0[*D_8004A7C4] <= 0.0f) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801B00BC);
        return;
    }
    func_800B2340(sp38, D_800DFBD0[*D_8004A7C4]->fC, 0xFFFF);
    sp30->f4C->f4 = sp38[0];
    sp30->f4C->f8 = sp38[1];
    sp30->f4C->fC = sp38[2];
    func_800B26D8(sp38, D_800DFBD0[*D_8004A7C4]->fC, 0xFFFF);
    sp30->f4C->f10 = sp38[0];
    sp30->f4C->f14 = sp38[1];
    sp30->f4C->f18 = sp38[2];
    if (D_800E9720[*D_8004A7C4] == 0) {
        func_801AFFFC();
        if (D_800E83E0[*D_8004A7C4] == 1) {
            D_800E83E0[*D_8004A7C4] = 0;
            D_800E7B20[*D_8004A7C4] = 1.0f;
            D_800DDC50[*D_8004A7C4] = 1;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801AF314);
            return;
        }
        func_80111C4C(func_801117BC(*(void **)(sp34 + 0x90), sp44 = *D_8004A7C4));
    } else {
        D_800E9720[*D_8004A7C4]--;
    }
    if (D_800E8760 == 1) {
        sp4C = D_800E9AA0[*D_8004A7C4];
        sp4A = D_800E9C60[*D_8004A7C4];
        func_800A7870(&sp4C, &sp4A);
        D_8012E860 = 0;
        func_800A22D4(D_800E98E0[*D_8004A7C4]);
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801ACF84);
    }
}
