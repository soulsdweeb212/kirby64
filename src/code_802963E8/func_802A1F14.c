#include "common.h"

typedef struct {
    u8 pad0[0xC];
    u8 unkC;
    u8 padD[0x20 - 0xD];
    s32 unk20;
    u8 pad24[0x34 - 0x24];
    s32 unk34;
    u8 pad38[0x150 - 0x38];
    u8 unk150;
} Struct8012E7C0;

extern u32 *D_8004A7C4;
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern Struct8012E7C0 D_8012E7C0;
extern u8 D_8022947C[];
void func_800B1EC8(s32, void *);
void func_80122F6C(s32, s32);
void func_80153984(void);
s32 func_80151E94(char *);

void func_802A1F14(s32 arg0) {
    char sp28[5] = "\x02\x03\x09\x0B\x0F";

    D_800E98E0[*D_8004A7C4] = D_8012E7C0.unk150;
    func_80153984();
    if (D_8012E7C0.unkC != 0) {
        func_80122F6C(D_8012E7C0.unkC, 0x1C);
        return;
    }
    if (func_80151E94(sp28)) {
        D_8012E7C0.unk34 &= ~2;
        return;
    }
    if (D_8012E7C0.unk150 != 0) {
        if (D_8012E7C0.unk20 == 0) {
            if (D_8012E7C0.unk150 != D_800E98E0[*D_8004A7C4]) {
                func_800B1EC8(D_800DE510[*D_8004A7C4], D_8022947C);
            }
        } else if (D_800E9AA0[*D_8004A7C4] == 0) {
            func_800B1EC8(D_800DE510[*D_8004A7C4], D_8022947C);
        }
        D_800E9AA0[*D_8004A7C4] = D_8012E7C0.unk20;
    } else if (D_8012E7C0.unk150 != D_800E98E0[*D_8004A7C4]) {
        func_800B1EC8(D_800DE510[*D_8004A7C4], D_8022947C);
    }
}
