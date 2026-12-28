#include "common.h"

typedef struct {
    u8 pad[0x20];
    f32 unk20;
} Obj801DC788;

extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
extern s32 D_800E0D50[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern f32 D_800EA6E0[];
extern s32 D_801290D0;
void func_801A0D74(s32);

void func_801DC788_ovl12(s32 arg0) {
    s32 *idx = D_8004A7C4;
    s32 *state;
    Obj801DC788 *obj;

    D_800E9AA0[*idx]++;
    D_800E9AA0[*idx] %= 180;
    state = &D_800E98E0[D_800E0D50[*idx]];
    switch (*state) {
    case 0:
    case 1:
        func_801A0D74(arg0);
        break;
    case 4:
        obj = (Obj801DC788 *)D_800DFBD0[D_801290D0][2];
        obj->unk20 -= D_800EA6E0[*idx];
        obj = (Obj801DC788 *)D_800DFBD0[D_801290D0][2];
        if (obj->unk20 < -960.0f) {
            obj->unk20 += 480.0f;
        }
        break;
    case 7:
        break;
    case 5:
        *state = 6;
        break;
    }
}
