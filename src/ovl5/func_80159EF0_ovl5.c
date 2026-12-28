#include "common.h"

typedef struct {
    s32 unk0;
    f32 x;
    f32 y;
    f32 z;
} Obj8012E944;

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern s32 *D_800DFBD0[];
extern s32 D_800E0D50[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6BD0[];
extern s32 D_800E8060[];
extern s32 D_800E8760[];
extern u8 D_8012E7C0[];
extern Obj8012E944 *D_8012E944;
void func_800B2340(f32 *, s32, s32);
void func_800FF200(Obj8012E944 *);
void func_8011CF58(void);
void func_80122F6C(s32, s32);
void func_80152348_ovl5(f32 arg0);
s32 func_80153984_ovl5(void);

void func_80159EF0_ovl5(s32 arg0) {
    f32 pos[3];

    if (D_800E8060[D_800E0D50[*D_8004A7C4]] == 0) {
        func_80153984_ovl5();
        D_800E2950[*D_8004A7C4] = 0.0f;
        if (D_800E6BD0[*D_8004A7C4] >= 0.6f) {
            D_800E6690[*D_8004A7C4] = 0;
            D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
            D_800E6850[*D_8004A7C4] = 65535.0f;
            D_800E8060[D_800E0D50[*D_8004A7C4]] = 1;
        }
        func_800FF200(D_8012E944);
        return;
    }
    if (*(s32 *)(D_8012E7C0 + 0x30) != 0) {
        D_800DDA90[*D_8004A7C4] = 0x23;
        func_8011CF58();
        func_80122F6C(0, 1);
        func_80152348_ovl5(20.0f);
        *(s8 *)(D_8012E7C0 + 0x17) = 0;
        *(s8 *)(D_8012E7C0 + 0xC) = 0;
        *(s32 *)(D_8012E7C0 + 0x24) = 0;
        *(s16 *)(D_8012E7C0 + 0x68) = 0;
        D_800E0D50[*D_8004A7C4] = -1;
        D_800E8760[*D_8004A7C4] = 0;
    } else {
        D_800E2790[*D_8004A7C4] -= 1.9f;
    }
    func_800B2340(pos, D_800DFBD0[*D_8004A7C4][1], 0xFFFF);
    D_8012E944->x = pos[0];
    D_8012E944->y = D_800E2790[*D_8004A7C4] + 1.9f;
    D_8012E944->z = pos[2];
}
