#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern u8 D_800E7880[];
extern s32 D_800E9C60[];
void func_800A447C(s32, s32, void *);
void func_800B1EC8(s32, void *);
extern u8 func_8012BB68[];
void func_8019F3B0(void);
s32 func_801A0D74(s32);
void func_801A3E80(void);
extern u8 D_801CD638[];

void func_801B4F60(s32 arg0) {
    u8 *obj;
    s32 ret;
    f32 saved;

    obj = D_800E1B50[*D_8004A7C4];
    ret = 0;
    saved = D_800E2790[*D_8004A7C4];
    if (D_800E9C60[*D_8004A7C4] == 0) {
        ret = func_801A0D74(arg0);
    }
    D_800E2790[*D_8004A7C4] = saved;
    if (D_800E7880[*D_8004A7C4] == 1 && ((*(u32 *)(func_8012BB68 + 0x138) >> 19) & 0xFFF)) {
        obj[0x40] = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
    }
    if (ret == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 4, D_801CD638);
    }
    if (D_800E9C60[*D_8004A7C4] == 0) {
        func_8019F3B0();
    }
}
