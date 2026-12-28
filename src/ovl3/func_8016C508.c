#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_8018E268[];
extern u8 D_8018E3C8[];
extern s32 D_8018E420;
extern s32 D_8018737C;
extern s32 D_80187380;

void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800A9F98(s32, f32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFBB4(s32, s32 *);
void func_800B1900(u16);
void func_8016C8C0(void);

void func_8016C508(s32 arg0, s32 arg1) {
    f32 f;
    s32 i;
    s32 n;

    D_800E98E0[*D_8004A7C4] = arg1;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = func_8016C8C0;
    func_800A9864(D_8018737C, 99999, 0x10);
    f = arg1;
    func_800A9F98(D_80187380, f);
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    if (D_8018E420 != 0) {
        i = 0;
        while (D_8018E420 != 0) {
            i++;
            if (i % 5) {
                if ((i / 5) % 2) {
                    func_800AFBB4(0, D_8004A7C4);
                } else {
                    func_800AFBB4(1, D_8004A7C4);
                    if (D_8018E3C8[arg1]) {
                        if ((i / 5) % 4) {
                            func_800A9F98(D_80187380, f);
                        } else {
                            func_800A9F98(D_80187380, 4.0f);
                        }
                    }
                }
            }
            func_8000B6BC(1);
        }
        func_800B1900(((u16 *)D_8004A7C4)[1]);
    }
    i = 0;
    n = 59;
    while (D_800E9C60[D_8018E268[arg1]] != 2) {
        i++;
        if (i % 5) {
            if ((i / 5) % 2) {
                func_800AFBB4(0, D_8004A7C4);
            } else {
                func_800AFBB4(1, D_8004A7C4);
                if (D_8018E3C8[arg1]) {
                    if ((i / 5) % 4) {
                        func_800A9F98(D_80187380, f);
                    } else {
                        func_800A9F98(D_80187380, 4.0f);
                    }
                }
            }
        }
        func_8000B6BC(1);
        if (--n == 0) break;
    }
    func_800B1900(((u16 *)D_8004A7C4)[1]);
}
