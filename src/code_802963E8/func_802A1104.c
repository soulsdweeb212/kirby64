#include "common.h"

typedef struct {
    char p0[0xC];
    u8 uC;
    char p1[0xA];
    u8 u17;
    char p2[0x2C];
    s32 u44;
    char p3[0xFC];
    f32 u144;
    f32 u148;
    f32 u14C;
} S7C0;
typedef struct {
    char p0[4];
    f32 u4;
    f32 u8;
    f32 uC;
    char p1[0x10];
    u8 u20;
} S944;
typedef struct {
    s32 u0;
    s32 u4;
} E;
extern s32 *D_8004A7C4;
extern E *D_800DFBD0[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern f32 D_800E2790[];
extern f32 D_800E41D0[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern u32 D_800E8AE0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern f32 D_800EA6E0[];
extern S7C0 D_8012E7C0;
extern S944 *D_8012E944;
extern f32 D_8022F968;
void func_800B2340(f32 *, s32, s32);
void func_80121A04(S7C0 *);

void func_802A1104(s32 arg0) {
    f32 v[3];
    f32 t;

    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
    switch (D_800E98E0[*D_8004A7C4]) {
        case 0:
            if (D_800E5F90[0] == 10 && D_8012E7C0.u17 == 0) {
                D_800E6D90[*D_8004A7C4] = 0.0f;
                D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4];
                D_800E6850[*D_8004A7C4] = 0.0f;
                t = D_800E6850[*D_8004A7C4];
                D_800E6690[*D_8004A7C4] = t;
                D_800E64D0[*D_8004A7C4] = t;
                D_800E0D50[0] = *D_8004A7C4;
                D_8012E7C0.u17 = 1;
                D_8012E7C0.uC = 0x4C;
            }
            break;
        case 1:
            if (D_8022F968 < D_800E6BD0[0]) {
                D_8012E7C0.u44 = 1;
                D_800E98E0[*D_8004A7C4] = 2;
                D_800E8AE0[*D_8004A7C4] = 1;
                D_800EA6E0[*D_8004A7C4] = D_800EA6E0[0];
            }
            break;
        case 2:
            func_800B2340(v, D_800DFBD0[D_800E9AA0[*D_8004A7C4]]->u4, 0xFFFF);
            D_8012E944->u20 = 0;
            D_8012E944->u4 = v[0];
            D_8012E944->u8 = D_800E2790[*D_8004A7C4];
            D_8012E944->uC = v[2];
            if (v[1] < 40.0f) {
                D_8012E7C0.u144 = v[0];
                D_8012E7C0.u148 = D_800EA6E0[*D_8004A7C4];
                D_8012E7C0.u14C = v[2];
                func_80121A04(&D_8012E7C0);
            } else {
                D_800EA6E0[*D_8004A7C4] = 0.0f;
            }
            break;
    }
}
