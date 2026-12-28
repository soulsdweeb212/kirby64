#include "common.h"

typedef struct {
    u8 pad[0x74];
    f32 unk74;
} Unk3C;
typedef struct {
    u8 pad[0x3C];
    Unk3C *unk3C;
} UnkDE350;
typedef struct {
    u8 pad[0x3C];
    u8 unk3C;
    u8 pad2[0x98 - 0x3D];
    void *unk98;
} UnkObj;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern UnkDE350 *D_800DE350[];
extern UnkObj *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern u8 D_800E7880[];
extern u32 D_800E8920[];
extern s32 D_800E98E0[];
void func_800A9EA4(s32);
void func_800AF27C(void);

extern s32 D_801CCF28;

void func_80218520_ovl8(s32 arg0) {
    UnkObj *obj;

    obj = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 1;
    obj->unk98 = &D_801CCF28;
    D_800E8920[*D_8004A7C4] = 1;
    if (D_800E7880[*D_8004A7C4] == 0) {
        D_800E98E0[*D_8004A7C4]++;
        if (D_800E98E0[*D_8004A7C4] >= 2) {
            D_800E98E0[*D_8004A7C4] = 0;
            if (obj->unk3C == 0) {
                obj->unk3C = 1;
            }
        }
    }
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    func_800A9EA4(0x1002F);
    if (-3.4028234663852886e+38f != D_800DE350[*D_8004A7C4]->unk3C->unk74) {
        func_800AF27C();
    }
    D_800DDC50[*D_8004A7C4] = 0;
}
