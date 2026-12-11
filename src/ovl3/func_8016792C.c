#include "common.h"

void pad_8016792C(s32 *p) {
    p[0] = 0;
    p[1] = 0;
}

typedef struct {
    s32 a;
    u32 b;
} S8_;

typedef struct {
    s32 a;
    s32 b;
} Pair;

typedef struct {
    u8 unk0;
    u8 pad1[3];
    s32 unk4;
    u8 unk8;
    u8 pad9[0x14 - 9];
} S8018E3D0;

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
} Sub3C;

typedef struct {
    u8 pad0[0x3C];
    Sub3C *unk3C;
    f32 unk40;
} Obj;

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E41D0[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_8018E268[];
extern s32 D_8018E288[];
extern u8 D_8018E3C0[];
extern u8 D_8018E3C4;
extern u8 D_8018E3C8[];
extern S8018E3D0 D_8018E3D0[];
extern s32 D_8018E420;
extern s32 D_801871FC[];
extern s32 D_8018720C[];
extern Pair D_8018721C[];
extern Pair D_80187220[];
extern Pair D_8018723C[];
extern Pair D_80187240[];
extern Pair D_8018725C[];
extern Pair D_80187260[];
extern Pair D_8018727C[];
extern Pair D_80187280[];
extern Pair D_8018729C[];
extern Pair D_801872A0[];
extern Pair D_801872BC[];
extern Pair D_801872C0[];
extern Pair D_801872DC[];
extern Pair D_801872E0[];
extern f32 D_8018D6E4;
extern f32 D_8018D6E8;
extern f32 D_8018D6EC;

void func_8000B6BC(s32);
void func_8000C0AC(void *);
void func_8000E324(void *);
void func_800A7678(s32);
void func_800A9864(s32, s32, s32);
void func_800A9F98(s32, f32);
void func_800AA018(s32);
void func_800AA608(s32, s32, f32, s32, f32);
s32 func_800AA934(s32);
s32 func_800AEC08(s32, s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
s32 func_800AF230(void);
void func_800AFA14(void);
void func_800AFBB4(s32, void *);
void func_800BB4E4(s32, s32, s32);
s32 func_80165AD0(s32);
s32 func_80165F1C(s32);
S8_ func_80166C68(s32);
void func_80166F14(s32);
void func_801671E8(s32);
s32 func_80167650(s32);
s32 func_80167898(s32);
void func_801686E4(s32);

void func_8016792C(Obj *arg0, s32 arg1) {
    s32 i;
    s32 id;
    S8_ info;

    D_8018E268[arg1] = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = 5;
    D_800E9AA0[*D_8004A7C4] = arg1;
    D_800E9C60[*D_8004A7C4] = 0;
    if (D_8018E3C8[arg1] != 0) {
        D_8018E3D0[arg1].unk4 = 0;
        D_8018E3D0[arg1].unk8 = 5;
    }
    info = func_80166C68(arg1);
    func_800A9864(D_801871FC[info.a], 99999, 0x10);
    func_800AECC0(1.0f);
    func_800AED20(1.0f);
    func_800A9F98(D_8018720C[info.a], info.b);
    if (info.b == 0) {
        func_8000E324(arg0);
    }
    func_8000C0AC(arg0);
    func_800AECC0(2.0f);
    func_800AED20(2.0f);
    if (info.a == 1) {
        D_800E4550[*D_8004A7C4] = D_8018D6E4;
        D_800E4710[*D_8004A7C4] = D_8018D6E4;
        D_800E48D0[*D_8004A7C4] = D_8018D6E4;
    }
    func_800AA018(D_8018721C[info.a].a);
    if (D_80187220[info.a].a != 0) {
        func_800AA018(D_80187220[info.a].a);
    }
    func_80166F14(arg1);
    D_800DF150[*D_8004A7C4] = func_801686E4;
    while (1) {
        if (D_8018E3C4 != 0) {
            D_800E41D0[*D_8004A7C4] = 0.0f;
            if (func_800AA934(D_8018729C[info.a].a) == 0) {
                func_800AA608(arg0->unk3C->unk10, D_8018729C[info.a].a, 0.0f, D_801871FC[info.a], 4.0f);
                func_800AA018(D_8018729C[info.a].a);
                if (D_801872A0[info.a].a != 0) {
                    func_800AA018(D_801872A0[info.a].a);
                }
            }
            D_800DF150[*D_8004A7C4] = NULL;
        }
        switch (D_800E9C60[*D_8004A7C4]) {
        case 0:
            if (D_8018E3C4 == 0) {
                if (func_80167650(arg1) != 0) {
                    if (func_800AA934(D_801872DC[info.a].a) == 0) {
                        func_800AA608(arg0->unk3C->unk10, D_801872DC[info.a].a, 0.0f, D_801871FC[info.a], 4.0f);
                        func_800AA018(D_801872DC[info.a].a);
                        if (D_801872E0[info.a].a != 0) {
                            func_800AA018(D_801872E0[info.a].a);
                        }
                    }
                } else if (func_80167898(arg1) != 0 && D_8018E3C4 == 0) {
                    if (func_800AA934(D_8018723C[info.a].a) == 0) {
                        func_800AA608(arg0->unk3C->unk10, D_8018723C[info.a].a, 0.0f, D_801871FC[info.a], 4.0f);
                        func_800AA018(D_8018723C[info.a].a);
                        if (D_80187240[info.a].a != 0) {
                            func_800AA018(D_80187240[info.a].a);
                        }
                    }
                } else if (func_800AA934(D_8018721C[info.a].a) == 0) {
                    func_800AA608(arg0->unk3C->unk10, D_8018721C[info.a].a, 0.0f, D_801871FC[info.a], 4.0f);
                    func_800AA018(D_8018721C[info.a].a);
                    if (D_80187220[info.a].a != 0) {
                        func_800AA018(D_80187220[info.a].a);
                    }
                }
            }
            break;
        case 1:
            if (D_8018E420 != 0) {
                D_800E9C60[*D_8004A7C4] = 0;
                D_800E98E0[*D_8004A7C4] = 1;
                break;
            }
            if (info.a == 3) {
                id = func_800AEC08(7, 0, 0x70);
                D_800E98E0[id] = 0xD;
                D_800E9FE0[id] = arg1;
            }
            func_800AA018(D_8018727C[info.a].a);
            if (D_80187280[info.a].a != 0) {
                func_800AA018(D_80187280[info.a].a);
            }
            while (arg0->unk40 < 20.0f && D_800E9C60[*D_8004A7C4] != 2) {
                func_8000B6BC(1);
            }
            if (D_800E9C60[*D_8004A7C4] == 2) {
                break;
            }
            func_800AECC0(0.0f);
            func_800AED20(0.0f);
            id = func_800AEC08(7, 0, 0x70);
            D_800E98E0[id] = 7;
            D_800E9C60[id] = func_80165F1C(arg1);
            D_800E9E20[id] = func_80165AD0(arg1);
            D_800E9FE0[id] = arg1;
            i = 0;
            while (D_800E9C60[*D_8004A7C4] != 2) {
                func_8000B6BC(1);
                i++;
                if (i >= 10) {
                    break;
                }
            }
            func_800AECC0(2.0f);
            func_800AED20(2.0f);
            if (D_800E9C60[*D_8004A7C4] == 2) {
                break;
            }
            while (func_800AF230() == 0 && D_800E9C60[*D_8004A7C4] != 2) {
                func_8000B6BC(1);
            }
            if (D_800E9C60[*D_8004A7C4] == 2) {
                break;
            }
            func_800AA018(D_8018721C[info.a].a);
            if (D_80187220[info.a].a != 0) {
                func_800AA018(D_80187220[info.a].a);
            }
            D_800E9C60[*D_8004A7C4] = 0;
            D_800E98E0[*D_8004A7C4] = 1;
            break;
        case 2:
            func_800A7678(0x235);
            if (D_8018E3C8[arg1] == 0) {
                if (D_8018E288[arg1] != 0) {
                    func_800BB4E4(arg1, 4, 0x28);
                } else {
                    func_800BB4E4(arg1, 1, 0x3C);
                }
            }
            func_800AA018(D_8018725C[info.a].a);
            if (D_80187260[info.a].a != 0) {
                func_800AA018(D_80187260[info.a].a);
            }
            D_800E3210[*D_8004A7C4] = 0.0f;
            D_800E3750[*D_8004A7C4] = -5.0f;
            D_800E3C90[*D_8004A7C4] = 50.0f;
            while (D_800E2790[*D_8004A7C4] > -2000.0f) {
                func_8000B6BC(1);
            }
            id = func_800AEC08(7, 0, 0x70);
            D_800E98E0[id] = 0x11;
            D_800E9FE0[id] = arg1;
            if (D_8018E288[arg1] == 0) {
                D_8018E3C0[arg1] = 0;
                func_800AFBB4(0, D_8004A7C4);
                D_800DF150[*D_8004A7C4] = NULL;
                D_800E3750[*D_8004A7C4] = 0.0f;
                D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
                D_800E3C90[*D_8004A7C4] = D_8018D6E8;
                func_800AFA14();
            }
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = D_8018D6EC;
            func_800AFBB4(0, D_8004A7C4);
            func_8000B6BC(0x14);
            func_800AFBB4(1, D_8004A7C4);
            func_80166F14(arg1);
            func_801671E8(arg1);
            id = func_800AEC08(7, 0, 0x70);
            D_800E98E0[id] = 0xC;
            D_800E9FE0[id] = arg1;
            D_800E9C60[*D_8004A7C4] = 0;
            D_800E98E0[*D_8004A7C4] = 1;
            id = func_800AEC08(7, 0, 0x70);
            D_800E98E0[id] = 0x10;
            D_800E9FE0[id] = arg1;
            break;
        case 3:
            func_800AA018(D_801872BC[info.a].a);
            if (D_801872C0[info.a].a != 0) {
                func_800AA018(D_801872C0[info.a].a);
            }
            id = func_800AEC08(7, 0, 0x70);
            D_800E98E0[id] = 0xB;
            D_800E9AA0[id] = func_80165F1C(arg1);
            D_800E9FE0[id] = arg1;
            for (i = 0; i < 30.0f && D_800E9C60[*D_8004A7C4] != 2; i++) {
                func_8000B6BC(1);
            }
            if (D_800E9C60[*D_8004A7C4] == 2) {
                break;
            }
            for (i = 0; i < 10.0f && D_800E9C60[*D_8004A7C4] != 2; i++) {
                func_8000B6BC(1);
            }
            D_800E9C60[*D_8004A7C4] = 0;
            D_800E98E0[*D_8004A7C4] = 1;
            break;
        }
        func_8000B6BC(1);
    }
}
