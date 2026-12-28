#include "common.h"

typedef struct { u8 pad[0x44]; s32 unk44; u8 pad48[0xA0 - 0x48]; s32 unkA0; } S_8012E7C0;
typedef struct { s32 unk0; f32 x, y, z; } Pos;
typedef struct { u8 pad[0x4C]; Pos *unk4C; } Obj;
typedef struct { u8 pad[0x20]; } S_80198540;

extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E41D0[];
extern Obj *D_800EA520[];
extern S_8012E7C0 D_8012E7C0;
extern s32 D_80191EE4;
extern s32 D_801962D8;
extern S_80198540 D_80198540[];

void func_800A22D4(Obj *);
void func_800B1900(u16);
void *func_80111A04(void *, s32);
void func_80111C4C(void *);
void func_80155D50_ovl5(S_80198540 *, s32 *, s32, void *);

void func_80167800_ovl5(s32 arg0) {
    Obj *obj;

    if (D_8012E7C0.unkA0 == 0 || (D_8012E7C0.unk44 != 4 && D_8012E7C0.unk44 != 5)) {
        func_800A22D4(D_800EA520[*D_8004A7C4]);
        func_800B1900(*D_8004A7C4);
        return;
    }
    obj = D_800EA520[*D_8004A7C4];
    obj->unk4C->x = D_800E25D0[*D_8004A7C4];
    obj->unk4C->y = D_800E2790[*D_8004A7C4];
    obj->unk4C->z = D_800E2950[*D_8004A7C4];
    D_800E41D0[*D_8004A7C4] = D_800E41D0[D_800E0D50[*D_8004A7C4]];
    func_80111C4C(func_80111A04(&D_80191EE4, *D_8004A7C4));
    func_80155D50_ovl5(&D_80198540[*D_8004A7C4 - 60], &D_801962D8, 0, (void *)*D_8004A7C4);
}
