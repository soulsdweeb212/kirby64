#include "common.h"

typedef struct { u8 pad[0x4C]; s32 f4C; } W;
extern s32 func_800AE7A8(s32, s32, s32, void *, void *);
extern s32 *D_8004A7C4;
extern W *D_800DE350[];
extern s32 D_800E0D50[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern u8 func_800B143C[];
extern u8 func_800B158C[];
extern u8 func_800B4924[];
extern u8 func_800B4AB8[];

s32 func_800AEADC(u8 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 id;
    switch (arg0) {
    case 0:
        id = func_800AE7A8(arg1, arg2, arg3, func_800B4924, func_800B143C);
        if (id == -1) {
            return -1;
        }
        break;
    case 1:
        return -1;
    case 2:
        id = func_800AE7A8(arg1, arg2, arg3, func_800B4AB8, func_800B158C);
        if (id == -1) {
            return -1;
        }
        D_800DE350[id]->f4C = 0;
        D_800E41D0[id] = 0.0f;
        D_800E4010[id] = 0.0f;
        break;
    }
    if (D_8004A7C4 != 0) {
        D_800E0D50[id] = *D_8004A7C4;
    } else {
        D_800E0D50[id] = -1;
    }
    return id;
}
