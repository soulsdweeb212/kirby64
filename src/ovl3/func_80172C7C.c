#include "common.h"

void pad_80172C7C(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
}

typedef struct {
    u8 pad[0xD];
    u8 link;
} GObj;

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800EA520[];
extern f32 D_80187C94[];
extern s32 D_80187D24[];
extern s32 D_80187D34[];
extern s32 D_80187D44[];
extern s32 D_80187D54[];
extern s32 D_80187D64[];
extern s32 D_80187D74[];
extern s32 D_80187D84[];
extern s32 D_80187DE0;
extern s32 D_80187DE8[][2];
extern s32 D_80187EA0;
extern s32 D_80187EA4;
extern s32 D_80187EB0;
extern s32 D_8018E478[][0x52];
extern s32 D_8018E998[];
extern u8 D_8018EA00[][0x52];
extern s32 D_8018ECA0;
extern u8 D_8018ECD8;

void func_8000A888(GObj *obj, u8 link, s32 a2);
void func_8000B6BC(s32 n);
void func_800A7678(s32 arg0);
void func_800A9760(u32 arg0);
void func_800A9864(u32 arg0, u32 arg1, u32 arg2);
void func_800AA018(s32 a);
void func_800AECC0(f32 a0);
void func_800AED20(f32 a0);
void func_800AF27C(void);
void func_800AF7A0(s32 arg0);
void func_800AFBB4(s32 arg0, void *arg1);
void func_800B1434(void);
void func_800B1900(u16 arg0);
void func_800B1F68(void *arg0, void *arg1);
s32 func_8016FF88(s32 arg0);
s32 func_801707B0(s32 arg0);
s32 func_80172B10(s32 a, s32 b);
void func_80173564(void);
void func_801773C4(void);

void func_80172C7C(GObj *arg0, s32 arg1, s32 arg2, f32 arg3) {
    s32 type;
    s32 pad[5];

    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = arg1;
    D_8018E478[arg1][arg2] = *D_8004A7C4;
    func_800B1F68((void *)D_800DEC10[*D_8004A7C4], func_801773C4);
    type = func_80172B10(arg1, arg2);
    if (type == 0xD || type == 0xE || func_8016FF88(type) != 0) {
    } else {
        D_800EA520[*D_8004A7C4] = 0x29A;
    }
    D_800E25D0[*D_8004A7C4] = D_80187C94[arg1];
    D_800E2790[*D_8004A7C4] = 0.0f;
    D_800E2950[*D_8004A7C4] = arg3;
    switch (type) {
    case 0:
        if (D_8018ECD8 == 3) {
            func_800A9864(D_80187D24[arg1], 0x1869F, 0x10);
        } else {
            func_800A9864(D_80187D34[arg1], 0x1869F, 0x10);
        }
        break;
    case 1:
        if (D_8018ECD8 == 3) {
            func_800A9864(D_80187D44[arg1], 0x1869F, 0x10);
        } else {
            func_800A9864(D_80187D54[arg1], 0x1869F, 0x10);
        }
        break;
    case 24:
        if (D_8018ECD8 == 3) {
            func_800B1F68((void *)D_800DEC10[*D_8004A7C4], func_800B1434);
            D_800DEF90[*D_8004A7C4] = 0;
        } else {
            func_800A9864(D_80187DE0, 0x1869F, 0x10);
            if (D_80187EA0 != 0) {
                func_800AA018(D_80187EA0);
            }
            if (D_80187EA4 != 0) {
                func_800AA018(D_80187EA4);
            }
        }
        break;
    case 2:
    case 13:
    case 15:
        func_800A9864(D_80187D64[D_8018ECD8], 0x1869F, 0x10);
        break;
    case 3:
    case 14:
    case 16:
        func_800A9864(D_80187D74[D_8018ECD8], 0x1869F, 0x10);
        break;
    default:
        func_800A9864(D_80187D84[type], 0x1869F, 0x10);
        if (D_80187DE8[type][0] != 0) {
            func_800AA018(D_80187DE8[type][0]);
        }
        if (D_80187DE8[type][1] != 0) {
            func_800AA018(D_80187DE8[type][1]);
        }
        break;
    }
    if (type != 0x18 && D_8018ECD8 == 3) {
        if (D_8018ECD8 == 3) {
            func_800AF7A0(0x2D);
        } else {
            func_800AF7A0(0x1869F);
        }
        func_8000A888(arg0, arg0->link, 0x10);
    }
    while (D_8018ECA0 != 0) {
        func_8000B6BC(1);
    }
    D_800DF150[*D_8004A7C4] = func_80173564;
    while (1) {
        if (D_800E98E0[*D_8004A7C4] != 0) {
            switch (type) {
            case 4:
            case 5:
                func_800A7678(0xA);
                if (type == 4) {
                    type = 6;
                } else {
                    type = 7;
                }
                func_800A9760(D_80187D84[type]);
                if (D_8018ECD8 == 3) {
                    func_800AF7A0(0x2D);
                } else {
                    func_800AF7A0(0x1869F);
                }
                if (D_80187DE8[type][0] != 0) {
                    func_800AA018(D_80187DE8[type][0]);
                }
                if (D_80187DE8[type][1] != 0) {
                    func_800AA018(D_80187DE8[type][1]);
                }
                func_800AF27C();
                func_800AFBB4(0, D_8004A7C4);
                break;
            case 10:
            case 19:
                func_800AA018(D_80187EB0);
                func_800AF27C();
                func_800AA018(D_80187DE8[type][0]);
                type = D_8018EA00[arg1][arg2] = 0x18;
                func_800AFBB4(0, D_8004A7C4);
                break;
            case 13:
            case 14:
                D_800E9C60[D_800EA520[*D_8004A7C4]] = 1;
                if (type == 0xD) {
                    type = D_8018EA00[arg1][arg2] = 2;
                } else {
                    type = D_8018EA00[arg1][arg2] = 3;
                }
                break;
            case 20:
                func_8000B6BC(6);
                func_800AFBB4(0, D_8004A7C4);
                type = D_8018EA00[arg1][arg2] = 2;
                break;
            case 21:
                func_8000B6BC(2);
                type = D_8018EA00[arg1][arg2] = 0x16;
                func_800A9760(D_80187D84[type]);
                if (D_8018ECD8 == 3) {
                    func_800AF7A0(0x2D);
                } else {
                    func_800AF7A0(0x1869F);
                }
                break;
            }
            D_800E98E0[*D_8004A7C4] = 0;
        }
        if ((type == 0xC || type == 8 || type == 9) && D_800E9AA0[*D_8004A7C4] != 0) {
            func_800AECC0(0.0f);
            func_800AED20(0.0f);
            while (func_801707B0(arg1) != 0) {
                func_8000B6BC(1);
            }
            func_800AECC0(2.0f);
            func_800AED20(2.0f);
            D_800E9AA0[*D_8004A7C4] = 0;
        }
        if (func_8016FF88(type) != 0) {
            if (D_8018E998[arg1] - arg2 >= 0xB) {
                D_8018E478[arg1][arg2] = 0;
                func_800B1900(((u16 *)D_8004A7C4)[1]);
            }
        } else if (D_8018E998[arg1] - arg2 >= 7) {
            D_8018E478[arg1][arg2] = 0;
            func_800B1900(((u16 *)D_8004A7C4)[1]);
        }
        func_8000B6BC(1);
    }
}
