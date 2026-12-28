#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { V3 a; V3 b; } V6;
typedef struct {
    u8 p0[0x1C];
    f32 f1C;
    f32 f20;
    f32 f24;
} O;
typedef struct { u8 p0[0x3C]; O *o; } G;
typedef struct {
    u8 p0[0x24];
    s32 unk24;
    u8 p28[0x40];
    s16 unk68;
} S12E7C0;

extern s32 *D_8004A7C4;
extern s32 D_800D6E48;
extern s32 D_800D7098;
extern f32 D_800D7158;
extern f32 D_800D715C;
extern f32 D_800D7160;
extern f32 D_800D7164;
extern f32 D_800D7168;
extern f32 D_800D716C;
extern f32 D_800D7170;
extern V6 D_800D7B20;
extern V6 D_800D7B38;
extern void *D_800DEDD0[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800DFF50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E7CE0[];
extern s32 D_800E9560[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
extern s32 D_800EBBE0[];
extern s32 D_800EBDA0[];
extern s32 D_800EBF60[];
extern s32 D_800EC120[];
extern S12E7C0 D_8012E7C0;
extern f32 D_801E56D0;
extern f32 D_801E56D4;
extern f32 D_801E56D8;
extern f32 D_801E56DC;
extern f32 D_801E56E0;
extern f32 D_801E56E4;
extern f32 D_801E56E8;
extern f32 D_801E56EC;

void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800A9F98(s32, f32);
void func_800AA018(s32);
void func_800AA5C4(s32, s32, f32);
void func_800AAF34(s32, s32, f32);
s32 func_800AF230(void);
void func_800AFBB4(s32, s32 *);
void func_800B3070(s32, f32);
void func_800B4924(void);
void func_800BC0F0(s32);
void func_80111534(s32);
s32 func_801AE7E0(s32);
void func_801DBA8C_ovl16(void);
void func_801DC91C_ovl16(void);
void func_801E0A74_ovl16(void);
s32 func_801E0B38_ovl16(s32, s32);

void func_801DB1E0_ovl16(G *arg0) {
    s32 v;
    s32 t;

    D_800DEDD0[*D_8004A7C4] = func_801DC91C_ovl16;
    func_80111534(*D_8004A7C4);
    D_800D7158 = 30.0f;
    D_800D715C = 100.0f;
    D_800D7160 = 12800.0f;
    D_800D7164 = 90.0f;
    D_800D7168 = 1200.0f;
    D_800D716C = 800.0f;
    D_800D7170 = 0.0139626348f;
    D_800E2790[0] = 0;
    D_800E25D0[0] = D_800E2790[0];
    D_800E2950[0] = D_800D716C;
    func_801E0A74_ovl16();
    if (D_800D6E48 == 0) {
        D_800D7098 = 2;
        D_800DEF90[*D_8004A7C4] = 0;
        func_800AFBB4(0, D_8004A7C4);
        D_800DF150[*D_8004A7C4] = 0;
        D_800D7B20.a.x = 0;
        D_800D7B20.b.y = 1200.0f;
        D_800D7B20.b.x = 0;
        D_800D7B20.b.z = 0;
        D_800D7B20.a.y = 0;
        D_800D7B20.a.z = 0;
        D_800D7B38 = D_800D7B20;
        func_800AAF34(0x10, 0x10691, 0);
        func_800B3070(0x10, 2.0f);
        func_801AE7E0(0x13);
        func_8000B6BC(0xD1);
    } else {
        func_800BC0F0(2);
    }
    D_800D7098 = 0;
    D_800DEF90[*D_8004A7C4] = func_800B4924;
    D_800DF150[*D_8004A7C4] = func_801DBA8C_ovl16;
    func_800AFBB4(1, D_8004A7C4);
    D_8012E7C0.unk24 = 0;
    D_8012E7C0.unk68 = 0;
    D_800E7CE0[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800EC120[*D_8004A7C4] = -1;
    D_800EBBE0[*D_8004A7C4] = D_800EBDA0[*D_8004A7C4] = D_800EBF60[*D_8004A7C4] = D_800EC120[*D_8004A7C4];
    D_800E4550[*D_8004A7C4] = 0.2f;
    D_800E4710[*D_8004A7C4] = 0.2f;
    D_800E48D0[*D_8004A7C4] = 0.2f;
    D_800EA6E0[*D_8004A7C4] = 3.1415927f;
    D_800E4010[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = 0.0f;
    D_800E41D0[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
    D_800EAA60[*D_8004A7C4] = 3.1415927f;
    D_800E4390[*D_8004A7C4] = D_800EAA60[*D_8004A7C4];
    D_800EAFA0[*D_8004A7C4] = 0.0f;
    D_800EAC20[*D_8004A7C4] = D_800EADE0[*D_8004A7C4] = D_800EAFA0[*D_8004A7C4];
    D_801E56D0 = 0;
    D_801E56D4 = D_800D7164;
    D_801E56D8 = 0;
    D_801E56DC = D_800D7164;
    D_801E56E0 = 0;
    D_801E56E4 = 0;
    D_801E56E8 = 0.0f;
    D_801E56EC = 0.0f;
    D_800D7B20.a.x = 0;
    D_800D7B20.a.y = 0;
    D_800D7B20.a.z = 0;
    D_800D7B20.b.x = 0;
    D_800D7B20.b.y = 0;
    D_800D7B20.b.z = D_800D7168;
    D_800D7B38 = D_800D7B20;
    D_800E41D0[0] = (f32)3.141592653589793;
    func_800A9864(0x100F0, 0x20, 0x10);
    arg0->o->f1C = 0;
    arg0->o->f20 = 0;
    arg0->o->f24 = D_800D716C;
    while (1) {
        t = D_8012E7C0.unk24;
        if (t != 0) {
            func_800AA018(0x10688);
            func_800AA018(0x10689);
            while (func_800AF230() == 0) {
                D_800E98E0[*D_8004A7C4] = 1;
                func_8000B6BC(1);
            }
        }
        if (D_800E98E0[*D_8004A7C4] != 0) {
            func_800AA018(0x10682);
            func_800AA018(0x10683);
            v = func_801E0B38_ovl16(0x3B, 0);
            if (v != 0) {
                D_800EA6E0[v] = -D_800E25D0[*D_8004A7C4];
                D_800EA8A0[v] = -D_800E2790[*D_8004A7C4];
                D_800EAA60[v] = -D_800E2950[*D_8004A7C4];
                if (D_800EBBE0[*D_8004A7C4] == -1) {
                    D_800EBBE0[*D_8004A7C4] = v;
                } else if (D_800EBDA0[*D_8004A7C4] == -1) {
                    D_800EBDA0[*D_8004A7C4] = v;
                } else if (D_800EBF60[*D_8004A7C4] == -1) {
                    D_800EBF60[*D_8004A7C4] = v;
                } else if (D_800EC120[*D_8004A7C4] == -1) {
                    D_800EC120[*D_8004A7C4] = v;
                }
            }
            func_801AE7E0(0x12);
            while (func_800AF230() == 0) {
                if (D_8012E7C0.unk24 != 0) {
                    break;
                }
                func_8000B6BC(1);
                if (D_800E98E0[*D_8004A7C4] != 0) {
                    break;
                }
            }
        } else {
            func_800AA018(0x1068B);
            if (D_800DFF50[*D_8004A7C4] == 0x10682) {
                func_800AA5C4(0x1068A, 0x100F0, 8.0f);
                for (D_800E9560[*D_8004A7C4] = 0; D_800E9560[*D_8004A7C4] < 4; D_800E9560[*D_8004A7C4]++) {
                    if (D_8012E7C0.unk24 != 0) {
                        break;
                    }
                    if (D_800E98E0[*D_8004A7C4] != 0) {
                        break;
                    }
                    func_8000B6BC(1);
                }
                func_800A9F98(0x1068A, 8.0f);
            } else {
                func_800AA018(0x1068A);
            }
            while (func_800AF230() == 0) {
                if (D_8012E7C0.unk24 != 0) {
                    break;
                }
                if (D_800E98E0[*D_8004A7C4] != 0) {
                    break;
                }
                func_8000B6BC(1);
            }
        }
    }
}
