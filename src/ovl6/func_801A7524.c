#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_7524;
typedef struct { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; f32 unk10; } Inner7524;
typedef struct { u8 pad0[0x10]; Inner7524 *unk10; } Mid7524;
typedef struct { u8 pad0[0x14]; f32 unk14; f32 unk18; f32 unk1C; f32 unk20; } Sub7524;
typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1C[0x84 - 0x1C];
    Sub7524 *unk84;
    Mid7524 *unk88;
} Obj7524;
typedef struct { u32 a : 13; u32 b : 3; } Bits7524;
typedef struct { u8 pad0[0xB2]; s16 unkB2; } Glob7524;

extern s32 *D_8004A7C4;
extern f32 D_800D7238;
extern f32 D_800D723C;
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern Obj7524 *D_800E1B50[];
extern f32 D_800E2090[];
extern f32 D_800E2250[];
extern f32 D_800E2410[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E4C50[];
extern f32 D_800E4E10[];
extern f32 D_800E4FD0[];
extern f32 D_800E5190[];
extern f32 D_800E5350[];
extern f32 D_800E6A10[];
extern f32 D_800E6F5C[][4];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern s32 D_800E8060[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern s32 D_800EB6A0[];
extern Glob7524 D_8012E7C0;
extern f32 D_80198820;
extern Bits7524 D_8012BCA0;

void func_80018CA0(Vec3f_7524 *);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A7678(s32);
void func_800FD570(s32, s32, f32, f32, f32);
s32 func_8010423C(Vec3f_7524 *, Vec3f_7524 *, Vec3f_7524 *, s32, s32, s32, s32, s32);
void func_8019D958(u16);
void func_801A0D74(s32);
s32 func_801C05E0(s32);

#define FLAGS D_8012BCA0
#define IDX (*D_8004A7C4)
#define ABS(x) (((x) < 0.0f) ? -(x) : (x))
#define ABSD(a, b) (((a) < (b)) ? -((a) - (b)) : ((a) - (b)))

void func_801A7524(s32 arg0) {
    s32 other;
    s32 flag;
    f32 absCos;
    f32 absSin;
    u32 bits;
    f32 t;
    f32 d;
    f32 pad;
    Vec3f_7524 pos;
    Obj7524 *obj;
    Sub7524 *sub;
    Vec3f_7524 a;
    Vec3f_7524 b;
    Vec3f_7524 c;
    f32 scale;

    other = D_800E0D50[IDX];
    obj = D_800E1B50[IDX];
    flag = 0;
    sub = obj->unk84;
    if (D_800E7730[IDX] == 6 && D_800E77A0[IDX] > 0 && D_800E77A0[IDX] < 0x2C) {
        if (func_801C05E0(arg0) != 0) {
            D_8012E7C0.unkB2--;
            flag = 1;
        }
    }
    D_800EB6A0[IDX]--;
    if (D_800EB6A0[IDX] < 0) {
        D_8012E7C0.unkB2--;
        flag = 1;
    }
    if (D_800E8060[other] == -1) {
        flag = 1;
    }
    D_800E6A10[IDX] = D_800E6A10[D_800E0D50[IDX]];
    if (D_800E6A10[IDX] == 1.0f) {
        D_800E17D0[IDX] = D_800E17D0[D_800E0D50[IDX]];
    } else {
        D_800E17D0[IDX] = D_800E17D0[D_800E0D50[IDX]] + 3.1415927f;
    }
    absSin = ABS(func_8002D6E0(D_800E17D0[IDX]) * 4.0f);
    absCos = ABS(func_80035810(D_800E17D0[IDX]) * 4.0f);
    if (D_800EA6E0[IDX] < D_800E4FD0[IDX]) {
        t = (D_800E6F5C[IDX][0] - 26.0f) / (D_800EAA60[IDX] - 26.0f);
        D_800E4FD0[IDX] = ABS(t) * (obj->unk18 - D_800EA6E0[IDX]) + D_800EA6E0[IDX];
    } else {
        D_800E4FD0[IDX] = D_800EA6E0[IDX];
    }
    if (D_800E4FD0[IDX] > 1.0f) {
        D_800E4FD0[IDX] = 1.0f;
    }
    D_800E4550[IDX] = D_800E4710[IDX] = D_800E48D0[IDX] = D_800E5190[IDX] = D_800E5350[IDX] = D_800E4FD0[IDX];

    if (D_800E2250[IDX] > 6.0f || D_800E2250[IDX] < 10.f) {
        d = (D_800E2790[0] + 20.0f + 8.0f) - D_800E2790[IDX];
        D_800D7238 = d * 0.4f;
        if (D_800D7238 > 12.0f) {
            D_800D7238 = 12.0f;
        } else if (D_800D7238 < -12.0f) {
            D_800D7238 = -12.0f;
        }
        D_800D723C = ABS(D_800D7238);
    } else {
        D_800D7238 = D_800D723C = 0.f;
    }
    D_800E3750[IDX] = D_800D7238 * 0.3f;
    D_800E3C90[IDX] = ABS(D_800D723C);

    if (absSin < ABS(D_800E2090[IDX])) {
        d = D_800E25D0[other] - D_800E25D0[IDX];
        D_800D7238 = d * 0.4f;
        if (D_800D7238 > 10.0f) {
            D_800D7238 = 10.0f;
        } else if (D_800D7238 < -10.0f) {
            D_800D7238 = -10.0f;
        }
        D_800D723C = ABS(D_800D7238);
    } else {
        D_800D7238 = D_800D723C = 0.f;
    }
    D_800E3590[IDX] = D_800D7238 * 0.25f;
    D_800E3AD0[IDX] = ABS(D_800D723C);

    if (absCos < ABS(D_800E2410[IDX])) {
        d = D_800E2950[other] - D_800E2950[IDX];
        D_800D7238 = d * 0.4f;
        if (D_800D7238 > 10.0f) {
            D_800D7238 = 10.0f;
        } else if (D_800D7238 < -10.0f) {
            D_800D7238 = -10.0f;
        }
        D_800D723C = ABS(D_800D7238);
    } else {
        D_800D7238 = D_800D723C = 0.f;
    }
    D_800E3910[IDX] = D_800D7238 * 0.25f;
    D_800E3E50[IDX] = ABS(D_800D723C);

    D_800E4C50[IDX] -= 0.34906587f;
    if (D_800E4C50[IDX] < 0.f) {
        D_800E4C50[IDX] += 6.2831855f;
    }
    if (0.69813174f < D_800E4E10[IDX] && D_800E4E10[IDX] < 1.5707964f) {
        D_800EA8A0[IDX] = -0.06981317f;
    } else if (D_800E4E10[IDX] < 5.585054f && 1.5707964f < D_800E4E10[IDX]) {
        D_800EA8A0[IDX] = 0.06981317f;
    }
    D_800E4E10[IDX] += D_800EA8A0[IDX];
    D_800E41D0[IDX] = D_800E4C50[IDX];
    D_800E4390[IDX] = D_800E4E10[IDX];

    if (obj->unk88->unk10 != NULL && sub != NULL) {
        sub->unk14 = D_800E4FD0[IDX] * 0.9f * obj->unk88->unk10->unk4;
        sub->unk18 = D_800E4FD0[IDX] * 0.9f * obj->unk88->unk10->unk8;
        sub->unk1C = D_800E4FD0[IDX] * 0.8f * obj->unk88->unk10->unkC;
        sub->unk20 = D_800E4FD0[IDX] * 0.8f * obj->unk88->unk10->unk10;
    }
    pos.x = D_800E25D0[IDX];
    pos.y = D_800E2790[IDX];
    pos.z = D_800E2950[IDX];
    if (sub != NULL) {
        func_801A0D74(arg0);
    }
    bits = FLAGS.a;
    if (((bits & 7) && (bits & 0x38)) || ((bits & 0x1C0) && (bits & 0xE00))) {
        D_8012E7C0.unkB2--;
        flag = 1;
    }
    if (flag == 1) {
        D_80198820 = 0.0f;
        func_800FD570(0, 0, 0.f, 0.f, 0.f);
        func_800A7678(0x158);
        func_8019D958(((u16 *)D_8004A7C4)[1]);
        return;
    }
    if (bits & 0xFFF) {
        D_800E2090[IDX] -= pos.x - D_800E25D0[IDX];
        D_800E2250[IDX] -= pos.y - D_800E2790[IDX];
        D_800E2410[IDX] -= pos.z - D_800E2950[IDX];
    }
    if (D_800EB6A0[IDX] < 0x2A) {
        if (D_800E9C60[IDX] == 0 && ABSD(D_800E25D0[IDX], D_800E2B10[IDX]) < 0.5f &&
            ABSD(D_800E2790[IDX], D_800E2CD0[IDX]) < 0.5f && ABSD(D_800E2950[IDX], D_800E2E90[IDX]) < 0.5f &&
            (bits & 0x3F)) {
            a.x = D_800E25D0[IDX];
            a.y = D_800E2790[IDX];
            a.z = D_800E2950[IDX];
            b.x = D_800E25D0[IDX] + (D_800E25D0[other] - D_800E25D0[IDX]) * 0.5f;
            b.y = D_800E2790[IDX];
            b.z = D_800E2950[IDX] + (D_800E2950[other] - D_800E2950[IDX]) * 0.5f;
            c.x = b.x - a.x;
            c.y = b.y - a.y;
            c.z = b.z - a.z;
            func_80018CA0(&c);
            a.y = b.y = D_800E2790[IDX] + sub->unk14;
            if (func_8010423C(&a, &b, &c, 0, 0, 0, 0, 0)) {
                FLAGS.a |= 0x12;
            }
            a.y = b.y = D_800E2790[IDX] + sub->unk18;
            if (func_8010423C(&a, &b, &c, 0, 0, 0, 0, 0)) {
                FLAGS.a |= 0x24;
            }
            bits = FLAGS.a;
            if (((bits & 2) && !(bits & 4)) || ((bits & 0x10) && !(bits & 0x20))) {
                D_800E9C60[IDX] = 14;
                D_800EAC20[IDX] = -1.0f;
            } else if ((!(bits & 2) && (bits & 4)) || (!(bits & 0x10) && (bits & 0x20))) {
                D_800E9C60[IDX] = 14;
                D_800EAC20[IDX] = 1.0f;
            } else if (D_800E2790[IDX] < D_800E2790[0] + 20.0f + 8.0f) {
                D_800E9C60[IDX] = 14;
                D_800EAC20[IDX] = 1.0f;
            } else {
                D_800E9C60[IDX] = 14;
                D_800EAC20[IDX] = -1.0f;
            }
        }
        if (D_800E9C60[IDX] > 0) {
            if (bits & 0x3F) {
                if (D_800E9C60[IDX] > 7.0f) {
                    D_800E3210[IDX] = (16 - D_800E9C60[IDX]) * D_800EAC20[IDX];
                    D_800E3C90[IDX] = 16 - D_800E9C60[IDX];
                } else {
                    D_800E3210[IDX] = (D_800E9C60[IDX] + 2) * D_800EAC20[IDX];
                    D_800E3C90[IDX] = D_800E9C60[IDX] + 2;
                }
                D_800E9C60[IDX]--;
            } else {
                D_800E9C60[IDX] = 0;
            }
        }
        if (D_800E9E20[IDX] == 0 && ABSD(D_800E25D0[IDX], D_800E2B10[IDX]) < 0.5f &&
            ABSD(D_800E2790[IDX], D_800E2CD0[IDX]) < 0.5f && ABSD(D_800E2950[IDX], D_800E2E90[IDX]) < 0.5f &&
            (bits & 0xFC0)) {
            D_800E9E20[IDX] = 4;
        }
        if (D_800E9E20[IDX] > 0) {
            if (bits & 0xFC0) {
                if (D_800E9E20[IDX] > 2.0f) {
                    scale = (2.0f * (5 - D_800E9E20[IDX])) * -D_800E6A10[IDX];
                    D_800E3050[IDX] = func_8002D6E0(D_800E17D0[IDX]) * scale;
                    D_800E3AD0[IDX] = ABS(D_800E3050[IDX]);
                    D_800E33D0[IDX] = func_80035810(D_800E17D0[IDX]) * scale;
                    D_800E3E50[IDX] = ABS(D_800E33D0[IDX]);
                } else {
                    scale = (2.0f * D_800E9E20[IDX]) * D_800E6A10[IDX];
                    D_800E3050[IDX] = func_8002D6E0(D_800E17D0[IDX]) * scale;
                    D_800E3AD0[IDX] = ABS(D_800E3050[IDX]);
                    D_800E33D0[IDX] = func_80035810(D_800E17D0[IDX]) * scale;
                    D_800E3E50[IDX] = ABS(D_800E33D0[IDX]);
                }
                D_800E9E20[IDX]--;
                if (D_800E9E20[IDX] == 0) {
                    D_800E2B10[IDX] = D_800E25D0[IDX];
                    D_800E2CD0[IDX] = D_800E2790[IDX];
                    D_800E2E90[IDX] = D_800E2950[IDX];
                }
            } else {
                D_800E9E20[IDX] = 0;
            }
        }
    }
}
