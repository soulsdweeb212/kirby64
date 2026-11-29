#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E8AE0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];

typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u8 pad8[0x14];
} S_80128448;
extern S_80128448 D_80128448[];

typedef struct {
    u8 pad0[0x10A];
    u16 unk10A;
    u8 pad10C[0x70];
    f32 unk17C;
} S_8012E7C0;
extern S_8012E7C0 D_8012E7C0;

void func_800A7F74(s32, s32, s32, f32, f32, f32);

void func_80122B40(void) {
    s32 v;
    s32 a2;

    v = D_800E8AE0[*D_8004A7C4];
    if (v & 7) {
        if (v & 6) {
            a2 = 0x13;
        } else {
            a2 = 0xE;
        }
    } else if (D_8012E7C0.unk17C < -12.5f) {
        a2 = D_80128448[D_8012E7C0.unk10A].unk6;
    } else {
        a2 = D_80128448[D_8012E7C0.unk10A].unk4;
    }
    func_800A7F74(5, 1, a2, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
}
