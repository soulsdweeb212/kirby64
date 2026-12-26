#include "common.h"

typedef struct {
    u8 b[6];
} Bytes6;

typedef struct {
    u8 pad0[7];
    u8 unk7;
    u8 pad8[3];
    u8 unkB;
    u8 padC[0xB];
    u8 unk17;
    u8 pad18[0x2C];
    s32 unk44;
    u8 pad48[0xB4];
    s32 unkFC;
} S_8012E7C0;

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern S_8012E7C0 D_8012E7C0;
extern s32 D_80190F94;
extern Bytes6 D_80196C7C;

void func_8011CF58(void);
void func_8011ED68(void);
void func_80122F6C(s32, s32);
s32 func_80151E94_ovl5(u8 *);
s32 func_80153984_ovl5(void);
void *func_8016854C_ovl5(void *, s32, f32);

void func_8016FB58_ovl5(void *arg0) {
    Bytes6 sp20;

    sp20 = D_80196C7C;
    func_80153984_ovl5();
    if (func_80151E94_ovl5(sp20.b) == 0) {
        if (D_8012E7C0.unk17 == 0 || D_8012E7C0.unkB != 2) {
            if (D_8012E7C0.unk44 == 1) {
                func_8016854C_ovl5(&D_80190F94, *(s32 *)(*(u8 **)((u8 *)arg0 + 0x3C) + 0x10), 1.0f);
            }
            if (D_8012E7C0.unk44 == 3) {
                if (D_800E3210[*D_8004A7C4] <= 0.0f) {
                    func_80122F6C(6, 6);
                }
            } else {
                if (D_800E8920[*D_8004A7C4] != 0 || (D_800E83E0[*D_8004A7C4] & 0xFFFF) == 2) {
                    D_8012E7C0.unk44 = 2;
                }
                if (D_800E8AE0[*D_8004A7C4] & 6) {
                    func_8011CF58();
                    D_800E3750[*D_8004A7C4] = -0.4f;
                    D_800E3C90[*D_8004A7C4] = 4.0f;
                }
            }
        }
    } else {
        D_8012E7C0.unk7 = 0;
    }
    if (D_8012E7C0.unkFC == 0) {
        func_8011ED68();
        return;
    }
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
}
