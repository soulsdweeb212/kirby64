#include "common.h"

typedef struct { u8 b[4]; } B4;
typedef struct Lnk { struct Lnk *next; char pad[0x58]; B4 v; } Lnk;
typedef struct { char pad[0x80]; Lnk *head; } Own;
void func_8025EA1C(Own *o, B4 *src);

extern s32 *D_8004A7C4;
extern s32 D_800D70D4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_801292B0[];
void func_801DBE20_ovl14(s32 a) {
    switch (D_800D70D4) {
    case 4:
    case 5:
    case 6:
        D_801292B0[0] = D_800E25D0[*D_8004A7C4];
        D_801292B0[1] = D_800E2790[*D_8004A7C4];
        D_801292B0[2] = D_800E2950[*D_8004A7C4];
        break;
    case 0:
    case 1:
    case 2:
    case 3:
    case 7:
    case 8:
    case 9:
        break;
    }
}
