#include "common.h"

typedef struct { char pad[0x3C]; u8 unk3C; } S3C;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern S3C *D_800E1B50[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
void func_800B1EC8(s32, void *);
void func_801DDEC0_ovl10(s32);

void func_801DE8D0_ovl10(s32 a) {
    S3C *p = D_800E1B50[*D_8004A7C4];
    if (D_800E9E20[*D_8004A7C4] != 0) {
        D_800E9FE0[*D_8004A7C4]--;
        if (D_800E9FE0[*D_8004A7C4] == 0) {
            p->unk3C = 1;
            D_800DDC50[*D_8004A7C4] = 1;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DDEC0_ovl10);
        } else {
            D_800DDC50[*D_8004A7C4] = 2;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DDEC0_ovl10);
        }
    }
}
