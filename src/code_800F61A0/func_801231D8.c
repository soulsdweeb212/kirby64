#include "common.h"

typedef struct {
    f32 v[3];
    f32 scale;
    u8 pad10[4];
    u16 unk14;
    u8 pad16[2];
    u16 unk18;
    u16 unk1A;
} S_80128434;
extern S_80128434 D_80128434[];
extern u16 D_8012E8CA;
extern s32 *D_8004A7C4;
extern s32 D_800E8AE0[];
extern s32 D_800E8920[];
extern f32 D_80129094;
extern f32 D_80129098;
typedef struct {
    s32 unk0;
    u8 unk4;
    u8 unk5;
    u8 unk6;
} S_8012E7C0;
extern S_8012E7C0 D_8012E7C0;

s32 func_801231D8(void) {
    s32 v = D_800E8AE0[*D_8004A7C4];
    s32 ret;
    if (v & 7) {
        if (v & 6) {
            ret = 0x13;
        } else {
            ret = 0xE;
        }
    } else {
        ret = D_80128434[D_8012E8CA].unk1A;
    }
    return ret;
}

s32 func_80123240(void) {
    s32 v = D_800E8AE0[*D_8004A7C4];
    s32 ret;
    if (v != 0) {
        if ((v & 7) == 1) {
            ret = 6;
        } else {
            ret = -1;
        }
    } else {
        ret = D_80128434[D_8012E8CA].unk14;
    }
    return ret;
}

void func_801232A8(f32 *out, u16 idx) {
    if (D_800E8920[*D_8004A7C4] == 0) {
        if (D_800E8AE0[*D_8004A7C4] & 6) {
            out[2] = D_80129094;
        } else {
            out[2] = D_80129098;
        }
        out[0] = out[1] = 1.0f;
    } else {
        out[0] = D_80128434[idx].v[0];
        out[1] = D_80128434[idx].v[1];
        out[2] = D_80128434[idx].v[2];
    }
}

void func_80122F6C(s32 a0, u8 a1) {
    if (a0 != 0xFFFF) {
        D_8012E7C0.unk0 = a0;
        D_8012E7C0.unk6 = D_8012E7C0.unk5;
        D_8012E7C0.unk5 = a1;
    }
}
