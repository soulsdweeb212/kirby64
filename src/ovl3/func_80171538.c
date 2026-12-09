#include "common.h"

extern s32 D_8018E998[];
extern u8 D_8018EA00[][0x52];
extern u8 D_8018EB58[][0x52];
extern char D_8018D780[];
void func_800A4270(void *);

s32 func_80171538(s32 arg0) {
    s32 i;

    for (i = D_8018E998[arg0]; i >= 0; i--) {
        if (D_8018EB58[arg0][i] != 0) {
            if (D_8018EA00[arg0][i] != 4 && D_8018EA00[arg0][i] != 5 && D_8018EA00[arg0][i] != 6 &&
                D_8018EA00[arg0][i] != 7 && D_8018EA00[arg0][i] != 8 && D_8018EA00[arg0][i] != 9 &&
                D_8018EA00[arg0][i] != 10 && D_8018EA00[arg0][i] != 11 && D_8018EA00[arg0][i] != 12 &&
                D_8018EA00[arg0][i] != 0x11 && D_8018EA00[arg0][i] != 0x12 && D_8018EA00[arg0][i] != 0x13 &&
                D_8018EA00[arg0][i] != 0x15 && D_8018EA00[arg0][i] != 0x16 && D_8018EA00[arg0][i] != 0x17 &&
                D_8018EA00[arg0][i] != 0x18) {
                return i;
            }
        }
    }
    func_800A4270(D_8018D780);
    return i;
}
