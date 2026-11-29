#include "common.h"

void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AFBB4(s32, s32 *);
void func_800B5094(void);
extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern s32 D_800E0F10[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8220[];
extern s32 D_800EC2E0[];
extern s32 D_800EC4A0[];
extern s32 D_8022F50C[];
extern f32 D_8022F940;

void fill_a(void) {}
void fill_b(void) {}

void func_8029FB50(s32 arg0) {
    s32 w;
    f32 f = D_8022F940;
    D_800DEF90[*D_8004A7C4] = func_800B5094;
    D_800E6A10[*D_8004A7C4] = D_800E6A10[0];
    D_800E4550[*D_8004A7C4] = f;
    D_800E4710[*D_8004A7C4] = f;
    D_800E48D0[*D_8004A7C4] = f;
    D_800E0F10[*D_8004A7C4] = D_8022F50C[D_800E8220[*D_8004A7C4]];
    func_800A9864(0x20007, 0x20, 0x10);
    while (1) {
        if (D_800EC2E0[*D_8004A7C4] != -1) {
            if (D_800EC2E0[*D_8004A7C4] != 0) {
                func_800AFBB4(1, D_8004A7C4);
                if (D_800EC4A0[*D_8004A7C4] != 0) {
                    w = D_800EC4A0[*D_8004A7C4];
                    func_800AA018(w);
                }
                func_800AA018(D_800EC2E0[*D_8004A7C4]);
                D_800EC2E0[*D_8004A7C4] = -1;
            } else {
                func_800AFBB4(0, D_8004A7C4);
            }
        }
        func_8000B6BC(1);
    }
}
