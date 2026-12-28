#include "common.h"

typedef struct { f32 x, y, z; f32 px, py, pz; f32 unk18; void *unk1C; } S_80198540;
typedef struct { u8 pad[0xC]; f32 x, y, z, scale; } Pos20;
typedef struct { u8 pad[0x20]; Pos20 *unk20; } R;

extern u32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
extern s32 D_800EC2E0[];
extern s32 D_8012E860;
extern s32 D_801918A4;
extern s32 D_801918E8;
extern s32 D_80194C34;
extern s32 D_80194D34;
extern s32 D_80194D40;
extern s32 D_80194E40;
extern f32 D_80197184;
extern S_80198540 D_80198540[];
extern s32 D_80198700;
extern s32 D_80198800;

void func_800B1900(u16);
R *func_80111A04(void *, s32);
void func_80111C4C(void *);
s32 func_8011BF4C(void *, void *);
s32 func_80152070_ovl5(void *, void *, u8, f32);
s32 func_80152124_ovl5(void *, void *, u8, f32, f32, f32);
s32 func_80155D50_ovl5(void *, void *, s32, s32);
void *func_80168408_ovl5(void *, void *, f32);

void func_80165CD8_ovl5(s32 arg0) {
    R *obj;

    if (D_800EC2E0[*D_8004A7C4] == 0) {
        if (D_8012E860 == 0) {
            func_800B1900(*D_8004A7C4);
        }
        return;
    }
    if (D_800E9720[*D_8004A7C4]-- == 0) {
        func_800B1900(((u16 *)D_8004A7C4)[1]);
    } else {
        D_800EA6E0[*D_8004A7C4] += D_800EA8A0[*D_8004A7C4] += D_800EAA60[*D_8004A7C4];
        if (D_800EAC20[*D_8004A7C4] != 1.0f) {
            D_800EAC20[*D_8004A7C4] += D_800EADE0[*D_8004A7C4];
            if (D_800EAC20[*D_8004A7C4] >= 1.0f) {
                D_800EAC20[*D_8004A7C4] = 1.0f;
            }
        }
        obj = func_80111A04(&D_801918A4, *D_8004A7C4);
        obj->unk20->x = D_800E25D0[*D_8004A7C4];
        obj->unk20->y = D_800EA6E0[*D_8004A7C4];
        obj->unk20->z = D_800E2950[*D_8004A7C4];
        obj->unk20->scale = D_800EAC20[*D_8004A7C4] * 120.0f;
        func_80111C4C(obj);
        func_80152070_ovl5(&D_80194C34, &D_80198700, 0x10, D_800EAC20[*D_8004A7C4]);
        D_80198540[*D_8004A7C4 - 60].px = D_80198540[*D_8004A7C4 - 60].x;
        D_80198540[*D_8004A7C4 - 60].py = D_80198540[*D_8004A7C4 - 60].y;
        D_80198540[*D_8004A7C4 - 60].pz = D_80198540[*D_8004A7C4 - 60].z;
        D_80198540[*D_8004A7C4 - 60].x = D_800E25D0[*D_8004A7C4];
        D_80198540[*D_8004A7C4 - 60].y = D_800EA6E0[*D_8004A7C4];
        D_80198540[*D_8004A7C4 - 60].z = D_800E2950[*D_8004A7C4];
        D_80198540[*D_8004A7C4 - 60].unk18 = D_800E41D0[*D_8004A7C4];
        D_80198540[*D_8004A7C4 - 60].unk1C = &D_80194D34;
        func_8011BF4C(&D_80198540[*D_8004A7C4 - 60], 0);
    }
    if (D_800E9560[*D_8004A7C4] != 0) {
        D_800EAFA0[*D_8004A7C4] += D_80197184;
        func_80111C4C(func_80168408_ovl5(&D_801918E8, 0, D_800EAFA0[*D_8004A7C4]));
        func_80152124_ovl5(&D_80194D40, &D_80198700, 0x10, D_800EAFA0[*D_8004A7C4], 50.0f, 0.0f);
        func_80155D50_ovl5(&D_80198800, &D_80194E40, 0, *D_8004A7C4);
        D_800E9560[*D_8004A7C4]--;
    }
}
