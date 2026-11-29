#include "common.h"

void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9760(s32);
s32 func_800AEC08(s32, s32, s32);
void func_800AFA14(void);
void func_800BB4E4(s32, s32, s32);
s32 func_801616A8(void);
extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern s32 D_800E9E20[];
extern s32 D_8018681C;
extern s32 D_8018E21C;
extern u8 D_8018E220;
extern u8 D_8018E221;
extern u8 D_8018E224[];

void dummy_pad(s32 *p) { p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0; p[4] = 0; p[5] = 0; }

void func_8016179C(s32 arg0) {
    u32 i = 0;
    u32 n = 0;
    s32 j;
    s32 idx;

    D_8018E21C = *D_8004A7C4;
    func_800A9760(D_8018681C);
    func_8000B6BC(30);
    while (1) {
        if ((f32)i == 35.0f * n) {
            if (func_801616A8() != 0) {
                D_8018E221 = n;
                for (j = 0; j != 4; j++) {
                    if (D_8018E224[j] == 4) {
                        func_800BB4E4(j, 11, 60);
                    }
                }
                func_800A7678(0x22F);
                D_8018E220 = 1;
                func_800AFA14();
            }
            idx = func_800AEC08(6, 0, 0x70);
            D_800E98E0[idx] = 10;
            D_800E9E20[idx] = n;
            n++;
        }
        i++;
        func_8000B6BC(1);
    }
}
