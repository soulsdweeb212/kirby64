#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E8920[];
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern u16 D_800D6FE8;
extern s32 D_8012E7F4;
extern char D_80196E10[];

typedef struct {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[0x2F];
    s32 unk34;
    u8 pad38[0x119];
    u8 unk151;
} Struct8012E7C0;
extern Struct8012E7C0 D_8012E7C0;

s32 func_80179130(void);
s32 func_801210FC(void);
void func_80122F6C(s32, s32);
void func_800A4270(char *, ...);

s32 func_801297CC(void) {
    if (func_80179130() != 0) {
        return 3;
    }
    if (D_800E8920[*D_8004A7C4] == 0) {
        func_80122F6C(6, 6);
        return 3;
    }
    return 0;
}

s32 func_80129908(void) {
    if (D_8012E7C0.unk151 != 0 && !(D_8012E7C0.unk34 & 1) && D_8012E7C0.unk4 == 0 &&
        D_800E3210[*D_8004A7C4] <= 0.0f) {
        if (func_801210FC() != 0) {
            func_80122F6C(0xF, 0xC);
            return 6;
        }
        return 0;
    }
    return 0;
}

s32 func_80129AC4(void) {
    if (!(D_8012E7F4 & 1)) {
        if (!(D_800D6FE8 & 0x300) && D_800E64D0[*D_8004A7C4] == 0.0f) {
            func_80122F6C(0, 1);
            return 0xC;
        }
        return 0;
    }
    return 0;
}

s32 func_8012A040(f32 (*src)[4], f32 (*dst)[4], u8 count, f32 scale) {
    u8 i;

    if (count > 16) {
        func_800A4270(D_80196E10, 16, count);
        return 0;
    }
    for (i = 0; i < count; i++) {
        dst[i][0] = src[i][0] * scale;
        dst[i][1] = src[i][1] * scale;
        dst[i][2] = src[i][2] * scale;
        dst[i][3] = src[i][3] * scale;
    }
    return 1;
}
