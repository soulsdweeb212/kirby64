#include "common.h"

typedef struct C7 {
    u8 pad0[0x14];
    s32 u14;
} C7;
typedef struct C8 {
    u8 pad0[0x2C];
    s32 u2C;
} C8;
typedef struct Inner {
    u8 pad0[0x1C];
    s32 u1C;
    u8 pad20[0x104];
    s32 u124;
    u8 pad128[0x90];
    s32 u1B8;
} Inner;
typedef struct D0 {
    u8 pad0[0x14];
    u8 u14;
    u8 pad15[7];
    Inner *u1C;
    s32 u20;
} D0;
extern s32 D_8003DE54;
extern C7 *D_8004A7C4;
extern C8 *D_8004A7C8;
extern C8 *D_8004A7CC;
extern D0 *D_8004A7D0;
extern s32 D_80048D88;
extern s32 D_80048D8C;
extern s32 D_80048D90;
extern char D_800D5A84[];
extern char D_800D5A8C[];
extern char D_800D5A90[];
extern char D_800D5A9C[];
extern char D_800D5AA0[];
extern char D_800D5AAC[];
extern char D_800D5AB4[];
extern char D_800D5AC4[];
extern char D_800D5AD0[];
extern char D_800D5AE0[];
extern char D_800D5AE8[];
extern char D_800D5AF0[];
extern char D_800D5AFC[];
extern char D_800D5B04[];
extern char D_800D5B10[];
extern char D_800D5B18[];
extern char D_800D5B28[];
extern char D_800D5B38[];
extern char D_800D5B40[];
extern char D_800D5B48[];
extern void func_80022B88();
extern void func_800A28C0(void *);

s32 func_800A2904(void) {
    s32 ret = 0;
    D0 *p;
    C7 *q;

    switch (D_8003DE54) {
        case 0:
            func_80022B88(D_800D5A84);
            break;
        case 1:
            func_80022B88(D_800D5A8C);
            if (D_8004A7C4 != NULL) {
                func_80022B88(D_800D5A90, D_8004A7C4->u14);
                func_800A28C0(D_8004A7C4);
            }
            break;
        case 2:
            func_80022B88(D_800D5A9C);
            if (D_8004A7C4 != NULL) {
                func_80022B88(D_800D5AA0, q = D_8004A7C4);
                if (D_8004A7D0 != NULL) {
                    func_80022B88(D_800D5AAC, p = D_8004A7D0);
                    switch (D_8004A7D0->u14) {
                        case 0:
                            func_80022B88(D_800D5AB4, D_8004A7D0->u1C);
                            func_80022B88(D_800D5AC4, D_8004A7D0->u1C->u1B8);
                            func_80022B88(D_800D5AD0, D_8004A7D0->u1C->u124);
                            func_80022B88(D_800D5AE0, D_8004A7D0->u1C->u1C);
                            func_80022B88(D_800D5AE8, D_8004A7D0->u20);
                            ret = (s32)D_8004A7D0->u1C + 8;
                            break;
                        case 1:
                            func_80022B88(D_800D5AF0, D_8004A7D0->u1C);
                            break;
                    }
                }
                func_800A28C0(D_8004A7C4);
            }
            break;
        case 3:
            func_80022B88(D_800D5AFC);
            if (D_8004A7C8 != NULL) {
                func_80022B88(D_800D5B04, D_8004A7C8->u2C);
                func_800A28C0(D_8004A7C8);
            }
            break;
        case 4:
            func_80022B88(D_800D5B10);
            if (D_8004A7C8 != NULL) {
                func_80022B88(D_800D5B18, D_8004A7C8->u2C);
            }
            if (D_8004A7CC != NULL) {
                func_80022B88(D_800D5B28, D_8004A7CC->u2C);
                func_800A28C0(D_8004A7CC);
            }
            break;
    }
    func_80022B88(D_800D5B38, D_80048D88);
    func_80022B88(D_800D5B40, D_80048D8C);
    func_80022B88(D_800D5B48, D_80048D90);
    return ret;
}
