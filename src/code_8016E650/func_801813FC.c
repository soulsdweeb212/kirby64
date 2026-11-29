#include "common.h"

void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
s32 func_800AA934(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
extern s32 *D_8004A7C4;
extern f32 D_800E09D0[];
extern s32 D_800E9AA0[];
extern s32 D_8018A118;
extern s32 D_8018A11C[];
extern u8 D_8018EDE1;
extern s32 D_8018EDEC;

void dummy_pad(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
}

void func_801813FC(s32 arg0) {
    func_800A9864(D_8018A118, 99999, 0x10);
    while (1) {
        if (D_8018EDE1 == 0) {
            if (D_800E9AA0[D_8018EDEC] == 0) {
                if (func_800AA934(D_8018A11C[0]) == 0 && func_800AA934(D_8018A11C[1]) == 0) {
                    func_800AECC0(2.0f);
                    func_800AED20(2.0f);
                    func_800AA018(D_8018A11C[0]);
                } else if (func_800AA934(D_8018A11C[1]) == 1) {
                    func_800AECC0(0.0f);
                    func_800AED20(0.0f);
                }
            } else if (D_800E9AA0[D_8018EDEC] == 1) {
                if (D_800E09D0[*D_8004A7C4] == 0.0f || func_800AA934(D_8018A11C[1]) == 0) {
                    func_800AECC0(2.0f);
                    func_800AED20(2.0f);
                    func_800AA018(D_8018A11C[1]);
                }
            }
        } else if (func_800AA934(D_8018A11C[0]) == 1 || func_800AA934(D_8018A11C[1]) == 1) {
            func_800AECC0(2.0f);
            func_800AED20(2.0f);
            func_800AA018(D_8018A11C[2]);
        }
        func_8000B6BC(1);
    }
}
