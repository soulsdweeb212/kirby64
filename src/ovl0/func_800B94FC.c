#include "common.h"

typedef struct {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
    u8 pad18[8];
    u8 unk20;
    u8 pad21[0x37];
} Save58;

extern s8 D_800D6BE0[][6];
extern s8 D_800D6BFE;
extern Save58 D_800EC9F8[];

void func_800B94FC(s32 arg0) {
    u32 i, j;

    for (i = 0; i < 7; i++) {
        for (j = 0; j < 7; j++) {
            if (i >= D_800EC9F8[arg0].unk10) {
                D_800D6BE0[i][j] = 0;
            } else if (D_800EC9F8[arg0].unk10 == i + 1) {
                if (j >= D_800EC9F8[arg0].unk14) {
                    D_800D6BE0[i][j] = 0;
                } else if (D_800EC9F8[arg0].unk14 == j + 1) {
                    D_800D6BE0[i][j] = 1;
                } else {
                    D_800D6BE0[i][j] = 2;
                }
            } else {
                D_800D6BE0[i][j] = 2;
            }
        }
    }
    if (D_800EC9F8[arg0].unk10 >= 6 && D_800EC9F8[arg0].unk20 == 100) {
        D_800D6BFE = 2;
    }
}
