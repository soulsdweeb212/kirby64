#include "common.h"

typedef struct V3 { f32 x, y, z; } V3;
typedef struct { u8 pad[0x20]; } S20;
typedef struct { s32 unk0; s32 pad[7]; } S_80197DDC;

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
extern s32 D_800E0D50[];
extern s32 D_800E0F10[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern s32 D_800EA520[];
extern s32 D_800EC2E0[];
extern u8 D_8012E7C0[];
extern s32 D_801919D8;
extern s32 D_80195164;
extern S_80197DDC D_80197DDC[];
extern S20 D_80198540[];

void func_800A22D4(s32);
void func_800B1900(u16);
void func_800B2340(V3 *, s32, s32);
void func_800B26D8(V3 *, s32, s32);
void *func_80111A04(void *, void *);
void func_80111C4C(void *);
void func_80155D50_ovl5(S20 *, s32 *, s32, void *);

void func_80166E2C_ovl5(s32 arg0) {
    V3 sp34;
    V3 sp28;

    func_800B2340(&sp34, D_800DFBD0[D_800E0D50[*D_8004A7C4]][D_800E0F10[*D_8004A7C4]], D_800E0D50[*D_8004A7C4]);
    D_800E25D0[*D_8004A7C4] = sp34.x;
    D_800E2790[*D_8004A7C4] = sp34.y;
    D_800E2950[*D_8004A7C4] = sp34.z;
    func_800B26D8(&sp28, D_800DFBD0[D_800E0D50[*D_8004A7C4]][D_800E0F10[*D_8004A7C4]], D_800E0D50[*D_8004A7C4]);
    D_800E4010[*D_8004A7C4] = sp28.x;
    D_800E41D0[*D_8004A7C4] = sp28.y;
    D_800E4390[*D_8004A7C4] = sp28.z;
    switch (D_800EC2E0[*D_8004A7C4]) {
    case 0:
        if (*(s32 *)(D_8012E7C0 + 0x44) == 0) {
            if (D_8012E7C0[5] == 0x1A) {
                if (D_800EA520[*D_8004A7C4] != 0) {
                    func_80111C4C(func_80111A04(&D_801919D8, (void *)*D_8004A7C4));
                    D_800E41D0[*D_8004A7C4] = D_800E41D0[D_800E0D50[*D_8004A7C4]];
                    func_80155D50_ovl5(&D_80198540[*D_8004A7C4 - 60], &D_80195164, 0, (void *)*D_8004A7C4);
                    D_800E41D0[*D_8004A7C4] = sp28.y;
                } else {
                    D_80197DDC[*D_8004A7C4].unk0 = 0;
                }
            } else {
                if (D_800EA520[*D_8004A7C4] != 0) {
                    func_800A22D4(D_800EA520[*D_8004A7C4]);
                }
                func_800B1900(*D_8004A7C4);
            }
        }
        break;
    case 5:
        if (*(s32 *)(D_8012E7C0 + 0x30) != 0) {
            if (D_800EA520[*D_8004A7C4] != 0) {
                func_800A22D4(D_800EA520[*D_8004A7C4]);
            }
            func_800B1900(*D_8004A7C4);
        }
        break;
    default:
        if (*(s32 *)(D_8012E7C0 + 0xA0) == 0) {
            if (D_800EA520[*D_8004A7C4] != 0) {
                func_800A22D4(D_800EA520[*D_8004A7C4]);
            }
            func_800B1900(*D_8004A7C4);
        }
        break;
    }
}
