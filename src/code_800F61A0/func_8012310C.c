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
void func_800A7678(s32, s32);
void func_800BC298(s32);
void func_8012307C(s32, s32, s32, s32);

s32 func_80123170(void) {
    s32 v = D_800E8AE0[*D_8004A7C4];
    if (v & 7) {
        if (v & 6) {
            return 0x13;
        }
        return 0xE;
    }
    return D_80128440[D_8012E8CA].unkC;
}

f32 func_80123144(f32 x) {
    return D_80128440[D_8012E8CA].unk0 * x;
}

void func_8012310C(s32 arg0) {
    if (arg0 != 0) {
        func_800A7678(0x104, arg0);
    }
    func_800BC298(arg0);
}

void func_801230E8(s32 a, s32 b, s32 c) {
    func_8012307C(a, b, 0, c);
}
