#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D7238;
extern f32 D_800D723C;
extern s32 D_800DD710[];
extern s32 D_800E0D50[];
extern s32 D_800E1D10[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
extern s32 D_800EC2E0[];
extern f32 D_800EC660[];
extern u8 D_8012E7C0[];
extern f32 D_801968F8[];
void func_800B1900(u16);
f32 func_800F9828(s32, s32);
s32 func_801632B8_ovl5(s32);
s32 func_8019F234(s32);

void func_80166768_ovl5(s32 arg0) {
    s32 found[3];
    s32 slot;
    s32 j;
    s32 i;

    if (*(s32 *)(D_8012E7C0 + 0xA0) == 0) {
        func_800B1900(*(u16 *)((u8 *)D_8004A7C4 + 2));
        return;
    }
    i = 0xE;
    if (*(s32 *)(D_8012E7C0 + 0x44) == -1) {
        found[2] = 0;
        found[1] = 0;
        found[0] = 0;
        do {
                        if (D_800DD710[i] != -1 && (D_800DD710[i] == 0x17 || D_800DD710[i] == 0x1A || D_800DD710[i] == 0x18) && func_8019F234(i) == 0) {
                D_800D7238 = func_800F9828(0, i);
                if (D_800D7238 != 9999.0f) {
                    if (found[0] == 0) {
                        found[0] = i;
                    } else {
                        D_800D7238 = (func_800F9828(0, found[0]) < 0.0f) ? -func_800F9828(0, found[0]) : func_800F9828(0, found[0]);
                        D_800D723C = (func_800F9828(0, i) < 0.0f) ? -func_800F9828(0, i) : func_800F9828(0, i);
                        if (D_800D723C < D_800D7238) {
                            found[2] = found[1];
                            found[1] = found[0];
                            found[0] = i;
                        } else if (found[1] == 0) {
                            found[1] = i;
                        } else {
                            D_800D7238 = (func_800F9828(0, found[1]) < 0.0f) ? -func_800F9828(0, found[1]) : func_800F9828(0, found[1]);
                            if (D_800D723C < D_800D7238) {
                                found[2] = found[1];
                                found[1] = i;
                            } else if (found[2] == 0) {
                                found[2] = i;
                            } else {
                                D_800D7238 = (func_800F9828(0, found[2]) < 0.0f) ? -func_800F9828(0, found[2]) : func_800F9828(0, found[2]);
                                if (D_800D723C < D_800D7238) {
                                    found[2] = i;
                                }
                            }
                        }
                    }
                }
            }
            i++;
        } while (i != 0x3C);
        if (found[0] == 0 || found[1] == 0 || found[2] == 0) {
            if (found[0] != 0) {
                if (found[1] == 0) {
                    found[2] = found[0];
                    found[1] = found[0];
                } else if (found[2] == 0) {
                    found[2] = found[0];
                }
            }
        }
        D_800E98E0[*D_8004A7C4]++;
        for (j = 0; j < D_800E98E0[*D_8004A7C4]; j++) {
            slot = func_801632B8_ovl5(7);
            if (slot != -1) {
                D_800EC2E0[slot] = j;
                D_800E0D50[slot] = D_800E0D50[*D_8004A7C4];
                D_800E1D10[slot] = found[j];
                if (D_800E6A10[*D_8004A7C4] == 1.0f) {
                    D_800EC660[slot] = D_801968F8[j];
                } else {
                    D_800EC660[slot] = 3.1415927f - D_801968F8[j];
                }
            }
        }
        func_800B1900(*D_8004A7C4);
    }
}
