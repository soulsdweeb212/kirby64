#include "common.h"

extern void func_800A4270(void *);
extern s32 func_800AEC08(s32, s32, s32);
extern void func_800B1900(s32);
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern s32 D_800E5F90[];
extern s32 D_800E6150[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern u8 D_800E76C0[];
extern s8 D_800E7730[];
extern s16 D_800E77A0[];
extern u8 D_800E7880[];
extern u8 D_8022F6A0[];

s32 func_80296790(u8 arg0, u8 arg1) {
    s32 id;

    id = func_800AEC08(0x20, 0x1E, 0x3C);
    if ((id >= 0x3C) || (id == -1)) {
        if (id != -1) {
            func_800B1900(id & 0xFFFF);
            id = -1;
        }
        func_800A4270(D_8022F6A0);
    } else {
        D_800E7730[id] = 7;
        D_800E77A0[id] = arg0;
        D_800E7880[id] = arg1;
        D_800E76C0[id] = 0xFF;
        D_800E5F90[id] = D_800E6150[id] = D_800E5F90[*D_8004A7C4];
        D_800E6BD0[id] = D_800E6D90[id] = D_800E6BD0[*D_8004A7C4];
        D_800E25D0[id] = D_800E25D0[*D_8004A7C4];
        D_800E2B10[id] = D_800E2B10[*D_8004A7C4];
        D_800E2790[id] = D_800E2790[*D_8004A7C4];
        D_800E2CD0[id] = D_800E2CD0[*D_8004A7C4];
        D_800E2950[id] = D_800E2950[*D_8004A7C4];
        D_800E2E90[id] = D_800E2E90[*D_8004A7C4];
    }
    return id;
}
