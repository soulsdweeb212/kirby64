#include "common.h"

typedef struct V3 { f32 x, y, z; } V3;
typedef struct { u8 pad[0x20]; } S20;
typedef struct { u8 pad[0x30]; f32 x, y, z; } Obj;
typedef struct { s32 unk0; s32 unk4; Obj *unk8; } Ent;
typedef struct { u8 pad[0x10]; f32 unk10; u8 pad14[4]; f32 unk18; } Sub;
typedef struct { u8 pad[0x20]; Sub *unk20; } Res;
typedef struct { u8 pad[0x40]; f32 unk40; u8 pad44[0x5C]; s32 unkA0; } S_8012E7C0;

extern s32 *D_8004A7C4;
extern Ent *D_800DFBD0[];
extern s32 D_800E0D50[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E83E0[];
extern S_8012E7C0 D_8012E7C0;
extern s32 D_8019181C;
extern s32 D_80194E4C;
extern s32 D_80194F4C;
extern f32 D_8019718C;
extern f32 D_80197190;
extern S20 D_80198540[];
extern s32 D_80198700;

void func_800B1900(u16);
void func_800B2340(V3 *, s32, s32);
Res *func_80111A04(void *, s32);
void func_80111C4C(void *);
s32 func_80152070_ovl5(void *, void *, u8, f32);
s32 func_80155D50_ovl5(S20 *, void *, s32, void *);

void func_80166210_ovl5(s32 arg0) {
    V3 sp44;
    f32 v;
    s32 idx;
    Obj *o;

    if (D_8012E7C0.unkA0 == 0) {
        func_800B1900(*D_8004A7C4);
        return;
    }
    idx = D_800E0D50[*D_8004A7C4];
    func_800B2340(&sp44, D_800DFBD0[idx]->unk4, idx);
    D_800E25D0[*D_8004A7C4] = sp44.x;
    D_800E2790[*D_8004A7C4] = sp44.y;
    D_800E2950[*D_8004A7C4] = sp44.z;
    o = D_800DFBD0[idx]->unk8;
    D_800DFBD0[*D_8004A7C4]->unk8->x = o->x;
    D_800DFBD0[*D_8004A7C4]->unk8->y = o->y;
    D_800DFBD0[*D_8004A7C4]->unk8->z = o->z;
    D_800E4010[*D_8004A7C4] = D_800E4010[idx];
    D_800E41D0[*D_8004A7C4] = D_800E41D0[idx];
    D_800E4390[*D_8004A7C4] = D_800E4390[idx];
    if (D_8012E7C0.unk40 != 1.0f) {
        v = D_8012E7C0.unk40 * D_8019718C;
        D_800E4550[*D_8004A7C4] = v;
        D_800E4710[*D_8004A7C4] = v;
        D_800E48D0[*D_8004A7C4] = v;
        D_8012E7C0.unk40 = D_8012E7C0.unk40 + D_80197190;
        if (D_8012E7C0.unk40 >= 1.0f) {
            D_8012E7C0.unk40 = 1.0f;
        }
    }
    o = (Obj *)func_80111A04(&D_8019181C, *D_8004A7C4);
    ((Res *)o)->unk20->unk18 = 44.0f * D_8012E7C0.unk40;
    ((Res *)o)->unk20->unk10 = 37.5f * D_8012E7C0.unk40;
    func_80111C4C(o);
    D_800E41D0[*D_8004A7C4] = D_800E17D0[idx];
    func_80152070_ovl5(&D_80194E4C, &D_80198700, 0x10, D_8012E7C0.unk40);
    if (func_80155D50_ovl5(&D_80198540[*D_8004A7C4 - 60], &D_80194F4C, 0, (void *)*D_8004A7C4) != 0) {
        D_800E83E0[D_800E0D50[*D_8004A7C4]] = 1;
    }
    D_800E41D0[*D_8004A7C4] = D_800E41D0[idx];
}
