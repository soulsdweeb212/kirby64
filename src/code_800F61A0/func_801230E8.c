#include "common.h"

typedef struct {
    f32 unk0;
    u8 pad4[0x8];
    u16 unkC;
    u8 padE[0xE];
} S_80128440;
extern S_80128440 D_80128440[];
extern u16 D_8012E8CA;
extern s32 *D_8004A7C4;
extern s32 D_800E8AE0[];
void func_8012307C(s32, s32, f32, s32);

u16 func_80123170(void) {
    s32 v = D_800E8AE0[*D_8004A7C4];
    u16 ret;
    if (v & 7) {
        if (v & 6) {
            return 0x13;
        }
        return 0xE;
    }
    ret = D_80128440[D_8012E8CA].unkC;
    return ret;
}

void func_801230E8(s32 a, s32 b, s32 c) {
    func_8012307C(a, b, 0.0f, c);
}
