#include "common.h"

typedef struct { s32 obj; u8 flag; } Entry8015A6A8;
extern Entry8015A6A8 D_8015A6A8[32];
extern u32 D_8015A7A8;
extern u32 D_8015A7AC;
extern u32 D_8015A7B0;
void func_800A8D64(s32, s32);
void func_800A8E54(s32, s32);

void func_80153064_ovl4(void) {
    while (D_8015A7B0 != D_8015A7AC) {
        if (D_8015A6A8[D_8015A7B0].flag) {
            func_800A8E54(D_8015A6A8[D_8015A7B0].obj, 3);
        } else {
            func_800A8D64(D_8015A6A8[D_8015A7B0].obj, 3);
        }
        if (D_8015A7B0 + 1 >= 32) {
            D_8015A7B0 = 0;
        } else {
            D_8015A7B0 = D_8015A7B0 + 1;
        }
    }
    while (D_8015A7AC != D_8015A7A8) {
        if (D_8015A7AC + 1 >= 32) {
            D_8015A7AC = 0;
        } else {
            D_8015A7AC = D_8015A7AC + 1;
        }
    }
}
