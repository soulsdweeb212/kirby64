#include "common.h"

extern s16 D_800D4E64;
extern s16 D_800D4E68;
extern s16 D_800D4E6C;
extern s16 D_800D4E70;
extern u8 D_800D4E74;

void func_800AB680(s32 a, s32 b, s32 c, s32 d, u8 e) {
    D_800D4E64 = (a << 2) & 0xFFFF;
    D_800D4E68 = (b << 2) & 0xFFFF;
    D_800D4E6C = (c << 2) & 0xFFFF;
    D_800D4E70 = (d << 2) & 0xFFFF;
    if (e) {
        D_800D4E74 = 1;
    } else {
        D_800D4E74 = 0;
    }
}
