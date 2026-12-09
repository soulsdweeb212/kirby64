#include "common.h"

typedef struct {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x44 - 0x28];
    s32 unk44;
    u8 pad48[0x68 - 0x48];
    s16 unk68;
} S_8012E7C0;
typedef struct {
    u8 pad0[0x10];
    f32 unk10;
    f32 unk14;
    f32 unk18;
} S_8012E944;

void func_800A447C(s32, s32, void *, S_8012E944 **);
extern s32 *D_8004A7C4;
extern u16 D_800D6FB0;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern S_8012E7C0 D_8012E7C0;
extern S_8012E944 *D_8012E944;
extern u8 D_80227938[];
extern u8 D_8022F518[];

void func_8022785C(s32 arg0) {
    D_8012E7C0.unk44 = -1;
    D_800DF150[*D_8004A7C4] = D_80227938;
    D_8012E944->unk10 = 24.0f;
    D_8012E944->unk14 = 20.0f;
    D_8012E944->unk18 = -240.0f;
    D_8012E7C0.unk24 = 0;
    D_8012E7C0.unk68 = 0;
    D_800DDC50[*D_8004A7C4] = D_800D6FB0 & 0xFF;
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, D_8022F518, &D_8012E944);
}
