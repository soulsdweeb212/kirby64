#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad[0x34]; f32 unk34; } Obj10;
typedef struct { u8 pad[0x10]; Obj10 *unk10; } Obj3C;
typedef struct { s32 idx; u8 pad[0x38]; Obj3C *unk3C; } GObj;
typedef struct { u8 pad[0xC]; f32 fC; } Spl;
typedef struct { s32 p0; Spl *f4; s32 f8; s32 fC; } Ent;
typedef struct { s32 p0; Ent *f4; } Tbl;
typedef struct { u8 pad[0x38]; Tbl *t; } Gl;
typedef struct {
    u8 pad0[7];
    u8 unk7;
    u8 pad8[0x17 - 8];
    u8 unk17;
    u8 pad18[0x34 - 0x18];
    s32 unk34;
    f32 unk38;
    s32 unk3C;
    u8 pad40[4];
    s32 unk44;
    u8 pad48[0x15C - 0x48];
    s32 unk15C;
} S_8012E7C0;

extern GObj *D_8004A7C4;
extern s32 D_800D6FAC;
extern u16 D_800D6FB2;
extern u16 D_800D6FE8;
extern s32 D_800D7088;
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E41D0[];
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800EA360[];
extern S_8012E7C0 D_8012E7C0;
extern u8 D_8012E968;
extern Gl func_801290DC;

void func_8001E300(Vec3f *, Spl *, f32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800F8570(s32);
void func_800FA414(s32);
void func_800FBE1C(void);
s32 func_8010CABC(void *);
void func_8011CF58(void);
s32 func_801210FC(void);
s32 func_80121194(void);
void func_80122F6C(s32, s32);

#define IDX (D_8004A7C4->idx)

s32 func_8011FEF8(void) {
    s32 t;
    f32 sp58;
    f32 sp54;
    f32 f;
    f32 g;
    Spl *spl;
    Vec3f sp3C;

    if (D_8012E7C0.unk3C != 0 || D_8012E7C0.unk17 != 0) {
        goto tail;
    }
    {
        D_800E9AA0[IDX] = D_800E98E0[IDX];
        func_8010CABC(&D_8012E968);
        switch (D_800E98E0[IDX]) {
        case 1:
            if (D_800E8920[IDX] != 0 && D_8012E7C0.unk3C == 0 && func_80121194() != 0) {
                D_800E98E0[IDX] = 5;
                break;
            }
            if (D_8012E7C0.unk3C == 0 && !(D_800D6FE8 & 0x300)) {
                D_8012E7C0.unk7 = 0;
            }
            if (D_800D6FAC == 0) {
                if (D_800D6FE8 & 0x800) {
                    D_800E98E0[IDX] = 2;
                } else if (D_800E8920[IDX] == 0 && (D_800D6FE8 & 0x400)) {
                    D_800E98E0[IDX] = 3;
                }
            }
            break;
        case 2:
            if (D_800D6FAC == 0) {
                if (!(D_800D6FE8 & 0x800) && D_800E9720[IDX] >= 7) {
                    D_800E9720[IDX] = 0;
                    D_800E98E0[IDX] = 1;
                } else if (D_800E8920[IDX] == 0 && (D_800D6FE8 & 0x400)) {
                    D_800E9720[IDX] = 0;
                    D_800E98E0[IDX] = 3;
                } else if (D_800D6FE8 & 0x800) {
                    if (D_800E9720[IDX] > 0 && D_800E9720[IDX] < 7) {
                        D_800E9720[IDX] = 4;
                    }
                } else {
                    D_800E9720[IDX]++;
                }
            } else {
                D_800E98E0[IDX] = 1;
            }
            break;
        case 4:
            if (D_800D6FAC == 0) {
                if (!(D_800D6FE8 & 0x400) || D_800E8920[IDX] != 0) {
                    D_800E98E0[IDX] = 1;
                }
            } else {
                D_800E98E0[IDX] = 1;
            }
            break;
        case 3:
            if (D_800D6FAC == 0) {
                if (D_800D6FE8 & 0x800) {
                    D_800E9720[IDX] = 0;
                    D_800E98E0[IDX] = 2;
                } else if (D_800E8920[IDX] != 0 || D_800E9720[IDX] >= 7) {
                    D_800E9720[IDX] = 0;
                    D_800E98E0[IDX] = 1;
                } else if (D_800D6FE8 & 0x400) {
                    if (D_800E9720[IDX] > 0 && D_800E9720[IDX] < 7) {
                        D_800E9720[IDX] = 0;
                        D_800E98E0[IDX] = 4;
                    }
                } else {
                    D_800E9720[IDX]++;
                }
            } else {
                D_800E98E0[IDX] = 1;
            }
            break;
        case 6:
            if (D_8012E7C0.unk7 == 1) {
                D_8012E7C0.unk44 = 0;
                D_8012E7C0.unk34 |= 1;
                D_8012E7C0.unk38 = 0;
                func_80122F6C(2, 4);
                return 0;
            }
            func_80122F6C(0, 1);
        case 5:
            return 0;
        }
        if (D_800E98E0[IDX] == 1 || D_800E98E0[IDX] == 5) {
            func_8011CF58();
        } else if (D_800E98E0[IDX] != 4) {
            if (D_800D6FE8 & 0xC00) {
                if (D_800D6FE8 & 0x800) {
                    if (!(D_800E8AE0[IDX] & 6)) {
                        f = 5.0f;
                    } else {
                        f = 2.5f;
                    }
                } else {
                    if (!(D_800E8AE0[IDX] & 6)) {
                        f = -5.0f;
                    } else {
                        f = -2.5f;
                    }
                }
                D_800E3210[IDX] = f;
                D_800E3750[IDX] = 0;
                if (f < 0.0f) {
                    D_800E3C90[IDX] = -f;
                } else {
                    D_800E3C90[IDX] = f;
                }
            } else if (D_800E3210[IDX] > 0.0f) {
                D_800E3750[IDX] = -0.75f;
                D_800E3C90[IDX] = 0;
            } else {
                D_800E3750[IDX] = 0.75f;
                D_800E3C90[IDX] = 0;
            }
            func_8011CF58();
        } else {
            t = D_800E8AE0[IDX] & 6;
            if (t == 0) {
                sp54 = 3.0f;
            } else {
                sp54 = 1.5f;
            }
            if (t == 0) {
                sp58 = 9.0f;
            } else {
                sp58 = 4.5f;
            }
            func_800AECC0(sp54);
            func_800AED20(sp54);
            D_800E3210[IDX] = -sp58;
            D_800E3750[IDX] = 0;
            if (sp58 < 0.0f) {
                D_800E3C90[IDX] = -sp58;
            } else {
                D_800E3C90[IDX] = sp58;
            }
        }
    }
tail:
    if (D_8012E7C0.unk3C == 0) {
        if (D_800E98E0[IDX] == D_800E9AA0[IDX] && func_801210FC() != 0) {
            D_800EA360[IDX] = D_8012E7C0.unk15C;
            D_8012E7C0.unk15C = 0;
            D_8012E7C0.unk3C++;
        }
    } else {
        t = D_800E8AE0[IDX] & 6;
        if (t == 0) {
            f = 0.3927f;
        } else {
            f = 0.19635f;
        }
        if (D_8012E7C0.unk3C < (t ? 16 : 8)) {
            D_8004A7C4->unk3C->unk10->unk34 -= f;
            D_8012E7C0.unk3C++;
        } else {
            if ((D_800D7088 & 0x8000FFFF) != 3) {
                func_800FBE1C();
                func_800FA414(3);
            }
            D_8004A7C4->unk3C->unk10->unk34 = 0;
            D_800E6A10[IDX] = -D_800E6A10[IDX];
            D_800E17D0[IDX] -= 3.1415927f;
            D_800E41D0[IDX] = D_800E17D0[IDX];
            if (D_800D6FB2 == 2) {
                if (D_800E6A10[IDX] == 1) {
                    g = -7.6f;
                } else {
                    g = 7.6f;
                }
            } else {
                if (D_800E6A10[IDX] == 1) {
                    g = -4.12f;
                } else {
                    g = 4.12f;
                }
            }
            spl = func_801290DC.t->f4[D_800E5F90[IDX]].f4;
            D_800E6BD0[IDX] += (1.0f / spl->fC) * g;
            func_800F8570(IDX);
            func_8001E300(&sp3C, func_801290DC.t->f4[D_800E5F90[IDX]].f4, D_800E6BD0[IDX]);
            D_800E25D0[IDX] = sp3C.x;
            D_800E2950[IDX] = sp3C.z;
            D_8012E7C0.unk15C = D_800EA360[IDX];
            D_8012E7C0.unk3C = 0;
        }
    }
    if (D_800E98E0[IDX] != D_800E9AA0[IDX]) {
        return D_800E98E0[IDX];
    }
    return 0;
}
