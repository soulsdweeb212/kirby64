#include "common.h"

typedef struct { char p0[5]; u8 u5; char p1[6]; u8 uC; char p2[0xA]; u8 u17; char p3[0x1C]; s32 u34; char p4[0xAC]; s32 uE4; char p5[0x70]; f32 u158; s32 u15C; char p6[0x1C]; f32 u17C; } S7C0;
typedef struct { char p0[4]; f32 u4; f32 u8; f32 uC; char p1[0xC]; f32 u1C; } S944;
typedef struct { f32 a; f32 b; } FP;
typedef struct { char p[4]; FP *u4; } E490;
typedef struct { char p[8]; s32 u8; } E;
extern u32 *D_8004A7C4;
extern s32 D_800BE500;
extern s32 D_800D6B54;
extern s32 D_800DDFD0[];
extern E *D_800DFBD0[];
extern E490 *D_800E0490[];
extern f32 D_800E3210[];
extern f32 D_800E41D0[];
extern s32 D_800E5F90[];
extern s32 D_800EC2E0[];
extern f32 D_800EC660[];
extern S7C0 D_8012E7C0;
extern S944 *D_8012E944;
extern char D_8022F618[];
void func_8011E548(void);
void func_8011DAF8(void);
void func_800A447C(s32, s32, char *);
s32 func_8012209C(void);
void func_80122F6C(s32, s32);
void func_8011D4A4(f32);
void func_801212A4(void);
s32 func_801693C4(s32);
void func_800B2340(f32 *, s32, s32);
void func_800FF200(S944 *);

void func_802294C4(s32 arg0) {
    E490 *e;
    FP *fp;
    f32 v[3];
    func_8011E548();
    func_8011DAF8();
    func_800A447C(D_800DDFD0[*D_8004A7C4], 0x11, D_8022F618);
    if (D_8012E7C0.u17 == 0) {
        switch (D_800BE500) {
        case 1:
            if (func_8012209C() != 0) {
                D_8012E7C0.u17 = 1;
                func_80122F6C(0x18, 0x1D);
            }
            break;
        case 3:
            if (D_800E5F90[*D_8004A7C4] == 9) {
                D_8012E7C0.u17 = 1;
                D_8012E7C0.uC = 0x19;
            }
            break;
        case 4:
            if (D_800E5F90[*D_8004A7C4] == 8) {
                D_8012E7C0.u17 = 1;
                D_8012E7C0.uC = 0x19;
            }
            break;
        }
    }
    if (D_8012E7C0.u15C != 0 && D_800D6B54 == 0) {
        func_8011D4A4(D_8012E7C0.u158);
    }
    func_801212A4();
    if (D_800E3210[*D_8004A7C4] <= 0.0f) {
        D_8012E7C0.u34 &= ~4;
    }
    if (D_8012E7C0.uE4 != 0 && D_8012E7C0.u17C > 8.0f) {
        s32 r = func_801693C4(4);
        if (r != -1) {
            e = D_800E0490[*D_8004A7C4];
            D_800EC2E0[r] = 0;
            fp = e->u4;
            D_800EC660[r] = fp->a + fp->b;
        }
    }
    if (D_8012E7C0.u5 == 0xB) {
        func_800B2340(v, D_800DFBD0[*D_8004A7C4]->u8, 0xFFFF);
        D_8012E944->u4 = v[0];
        D_8012E944->u8 = v[1];
        D_8012E944->uC = v[2];
        D_8012E944->u1C = D_800E41D0[*D_8004A7C4];
    } else {
        func_800FF200(D_8012E944);
    }
}
