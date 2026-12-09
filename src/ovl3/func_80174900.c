#include "common.h"

extern s32 D_8018E478[][0x52];
extern u8 D_8018EA00[][0x52];
extern s32 D_800EA520[];
extern s32 D_800EA1A0[];

void func_80174900(s32 arg0, s32 arg1) {
    s32 i;
    s32 t;

    for (i = 0; i < 4; i++) {
        if (i != arg0) {
            if (D_8018E478[i][arg1] != 0) {
                t = D_800EA520[D_8018E478[i][arg1]];
                if (t != 0x29A) {
                    D_800EA1A0[t] = 1;
                }
            } else {
                switch (D_8018EA00[i][arg1]) {
                case 0xF:
                    D_8018EA00[i][arg1] = 2;
                    break;
                case 0x10:
                    D_8018EA00[i][arg1] = 3;
                    break;
                case 0x13:
                    D_8018EA00[i][arg1] = 0xA;
                    break;
                }
            }
        }
    }
}
