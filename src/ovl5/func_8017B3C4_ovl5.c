#include "common.h"

typedef struct {
    u8 pad[0x34];
    f32 unk34;
} Unk4;

typedef struct {
    u8 pad0[4];
    Unk4 *unk4;
    s32 unk8;
    u8 padC[0x24 - 0xC];
    s32 unk24;
    u8 pad28[0x38 - 0x28];
    s32 unk38;
} DFBD0;

typedef struct {
    u8 pad[0x4C];
    f32 *unk4C;
} Obj;

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern f32 D_800D7238;
extern DFBD0 *D_800DFBD0[];
extern f32 D_800E17D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern s32 D_8012E7F0;
extern s32 D_8012E804;
extern Obj *D_8012E80C;
extern Obj *D_8012E810;
extern s32 D_801911E0;
extern s32 D_80193B34;

void func_800B2340(f32 *, s32, s32);
void func_800B26D8(f32 *, s32, s32);
void func_8011D67C(void);
void func_8011ED68(void);
s32 func_801217B8(void);
s32 func_80153984_ovl5(void);
void func_80154578_ovl5(s32 arg0, s32 arg1, f32 arg2);
s32 func_8016854C_ovl5(void *, s32, f32);

void func_8017B3C4_ovl5(s32 arg0) {
    f32 v[3];
    Obj *obj;

    func_80153984_ovl5();
    func_801217B8();
    if (D_8012E7F0 != 0) {
        D_800E6A10[*D_8004A7C4] = D_800EAA60[*D_8004A7C4];
        if (D_800E6A10[*D_8004A7C4] == -1.0f) {
            D_800E17D0[*D_8004A7C4] += 3.1415927f;
        }
        func_8011D67C();
        return;
    }
    if (D_800E8AE0[*D_8004A7C4] & 6) {
        D_800EAC20[*D_8004A7C4] = 0.15707964f;
    } else {
        D_800EAC20[*D_8004A7C4] = 0.31415927f;
    }
    func_8016854C_ovl5(&D_801911E0, D_800DFBD0[*D_8004A7C4]->unk8, 1.0f);
    D_800D7238 = D_800DFBD0[*D_8004A7C4]->unk4->unk34;
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        D_800D7238 += 1.5707964f;
    } else {
        D_800D7238 -= 1.5707964f;
    }
    func_80154578_ovl5((s32)&D_80193B34, 0, D_800D7238);
    if (D_8012E80C != NULL) {
        obj = D_8012E80C;
        func_800B2340(v, D_800DFBD0[*D_8004A7C4]->unk38, 0xFFFF);
        obj->unk4C[1] = v[0];
        obj->unk4C[2] = v[1];
        obj->unk4C[3] = v[2];
        func_800B26D8(v, D_800DFBD0[*D_8004A7C4]->unk38, 0xFFFF);
        obj->unk4C[4] = v[0];
        obj->unk4C[5] = v[1];
        obj->unk4C[6] = v[2];
        obj = D_8012E810;
        func_800B2340(v, D_800DFBD0[*D_8004A7C4]->unk24, 0xFFFF);
        obj->unk4C[1] = v[0];
        obj->unk4C[2] = v[1];
        obj->unk4C[3] = v[2];
        func_800B26D8(v, D_800DFBD0[*D_8004A7C4]->unk24, 0xFFFF);
        obj->unk4C[4] = v[0];
        obj->unk4C[5] = v[1];
        obj->unk4C[6] = v[2];
    }
    if (D_800E8920[*D_8004A7C4] != 0 && D_8012E804 == 0) {
        func_8011ED68();
        if (D_800D6FE8 & 0x100) {
            D_800EAA60[*D_8004A7C4] = 1.0f;
        } else if (D_800D6FE8 & 0x200) {
            D_800EAA60[*D_8004A7C4] = -1.0f;
        }
    }
}
