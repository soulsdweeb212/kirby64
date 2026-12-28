#include "common.h"

typedef struct {
    u8 pad0[0x43];
    u8 b43;
} Ent;

extern s32 *D_8004A7C4;
extern f32 D_800D6E58;
extern s32 D_800DE510[];
extern Ent *D_800E1B50[];
extern f32 D_800E7B20[];
extern s32 D_800E83E0[];

void func_800B1EC8(s32, void *);
void func_800BB468(s32, s32);
s32 func_800BC11C(f32);
void func_8021F970_ovl18(void);
void func_801A3E80(s32);

void func_8021F4E8_ovl18(void) {
    Ent *e = D_800E1B50[*D_8004A7C4];

    if (D_800E83E0[*D_8004A7C4] == 2 || D_800E83E0[*D_8004A7C4] == 1) {
        e->b43 = 0;
        D_800D6E58 = D_800E7B20[*D_8004A7C4];
        if (D_800E83E0[*D_8004A7C4] == 2) {
            func_8021F970_ovl18();
        }
        if (func_800BC11C(D_800D6E58) == 0) {
            func_800BB468(2, 0);
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
        }
    }
}
