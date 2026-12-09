#include "common.h"

typedef struct {
    s32 unk0;
    f32 x, y, z;
    f32 unk10, unk14, unk18, unk1C, unk20, unk24;
} S_8012C618_a1;
typedef struct {
    f32 unk0, unk4, unk8, unkC, unk10, unk14, unk18;
    s32 unk1C;
} S_8012C618_a2;
typedef struct {
    s32 unk0;
    f32 *unk4;
} S_800E0490;
void func_80105180(S_8012C618_a1 *);
void func_801051AC(S_8012C618_a1 *);
extern s32 *D_8004A7C4;
extern S_800E0490 *D_800E0490[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];

void func_80154648_ovl5(s32 arg0, S_8012C618_a1 *arg1, S_8012C618_a2 *arg2) {
    S_800E0490 *s;
    f32 *v;

    func_80105180(arg1);
    s = D_800E0490[*D_8004A7C4];
    v = s->unk4;
    arg1->x = D_800E25D0[arg0];
    arg1->y = D_800E2790[arg0] + 20.0f;
    arg1->z = D_800E2950[arg0];
    arg1->unk10 = v[0];
    arg1->unk14 = v[0] + v[1];
    arg1->unk18 = v[0] + v[2];
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        arg1->unk1C = v[3];
        arg1->unk20 = v[4];
    } else {
        arg1->unk1C = v[4];
        arg1->unk20 = v[3];
    }
    arg1->unk24 = D_800E17D0[*D_8004A7C4];
    func_801051AC(arg1);
    arg1->x = D_800E25D0[*D_8004A7C4];
    arg1->y = D_800E2790[*D_8004A7C4];
    arg1->z = D_800E2950[*D_8004A7C4];
    D_800E8920[*D_8004A7C4] = 0;
    D_800E8AE0[*D_8004A7C4] = D_800E8AE0[arg0] & 6;
    if (arg2 != NULL) {
        arg2->unk0 = arg2->unkC = D_800E25D0[arg0];
        arg2->unk4 = arg2->unk10 = D_800E2790[arg0];
        arg2->unk8 = arg2->unk14 = D_800E2950[arg0];
        arg2->unk18 = 0.0f;
        arg2->unk1C = 0;
    }
}
