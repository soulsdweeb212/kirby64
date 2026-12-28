#include "common.h"

typedef struct {
    u8 pad0[0xA];
    u8 fA;
    u8 padB[0x30 - 0xB];
    s32 f30;
    u8 pad34[0xB8 - 0x34];
    u8 fB8;
    u8 padB9;
    u16 fBA;
} G8012;

extern s32 *D_8004A7C4;
extern u16 D_800D6FEA;
extern s32 D_800E8920[];
extern G8012 D_8012E7C0;
s32 func_801217B8(void);
void func_80122B40(void);
void func_80122F6C(s32, s32);
void func_80122FB0(s32 arg0);
s32 func_80153984_ovl5(void);
s32 func_80179060_ovl5(f32);

void func_801746E0_ovl5(s32 arg0) {
    func_80153984_ovl5();
    if (func_801217B8() != 0) {
        func_80122B40();
        func_80122FB0(1);
    }
    if (D_8012E7C0.f30 != 0) {
        if (D_8012E7C0.fB8 == 6 && func_80179060_ovl5(40.0f) == 0 && D_8012E7C0.fA == 0 && D_8012E7C0.fBA == 0) {
            func_80122F6C(0x1F, 0x14);
            return;
        }
        if (D_800E8920[*D_8004A7C4] == 0) {
            func_80122F6C(6, 6);
            return;
        }
        func_80122F6C(0, 1);
        return;
    }
    if (D_800D6FEA & 0x3F) {
        D_8012E7C0.fA = 3;
    }
}
