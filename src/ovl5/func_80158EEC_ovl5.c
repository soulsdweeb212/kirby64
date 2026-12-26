#include "common.h"

typedef struct {
    s32 unk0;
    u8 pad4[0xC - 0x4];
    s8 unkC;
    u8 padD[0x17 - 0xD];
    s8 unk17;
    u8 pad18[0x30 - 0x18];
    s32 unk30;
    s32 unk34;
    u8 pad38[0x44 - 0x38];
    s32 unk44;
} Struct8012E7C0;

extern s32 *D_8004A7C4;
extern u16 D_800D6FB2;
extern s32 D_800DE510[];
extern f32 D_800E2790[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern s32 D_800E9720[];
extern f32 D_800EC660[];
extern Struct8012E7C0 D_8012E7C0;
extern s32 D_8012E944;
void func_800B1EC8(s32, void *);
void func_800FA414(s32);
void func_800FF200(s32);
s32 func_801217B8(void);
s32 func_80153984_ovl5(void);
void func_8022785C(s32 arg0);

void func_80158EEC_ovl5(s32 arg0) {
    if (D_800E6A10[*D_8004A7C4] == -1.0f && !(D_8012E7C0.unk34 & 1)) {
        D_8012E7C0.unk34 |= 1;
    }
    func_80153984_ovl5();
    func_801217B8();
    if (D_8012E7C0.unk30 != 0) {
        if (D_800E9720[*D_8004A7C4]-- == 0) {
            D_8012E7C0.unkC = 0;
            D_8012E7C0.unk17 = 1;
            D_800E5F90[*D_8004A7C4] = 3;
            D_800E6D90[*D_8004A7C4] = 0.35f;
            D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4];
            func_800FA414(5);
            D_8012E7C0.unk0 = -1;
            D_800D6FB2 = 1;
            D_8012E7C0.unk44 = -1;
            D_800EC660[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_8022785C);
        }
    } else if (D_800E6BD0[*D_8004A7C4] >= 0.4f) {
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = 65535.0f;
        D_800E6D90[*D_8004A7C4] = 0.4f;
        D_800E6BD0[*D_8004A7C4] = D_800E6D90[*D_8004A7C4];
        D_800E9720[*D_8004A7C4] = 20;
        D_8012E7C0.unk30++;
    }
    func_800FF200(D_8012E944);
}
