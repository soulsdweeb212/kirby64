#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E2CD0[];
extern f32 D_800E64D0[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E9E20[];
extern s32 D_800EBBE0[];
extern u8 D_8012E7C5;
extern u8 D_8012E910;
extern s32 D_801C8080;
extern s32 D_801CA550;
extern s32 D_801CA598;
void func_800B1EC8(s32, void *);
void func_8019F3F0(void);
s32 func_801A0D74(void);
void func_801DCA78_ovl8(s32 arg0);
void func_80169430_ovl5(s32, u8, u8, s32);
void func_801DDD44_ovl8(s32);
void func_801DF29C_ovl8(s32);
void func_801DF454_ovl8(s32);
s32 func_801DF588_ovl8(s32, void *);

typedef struct {
    u8 a;
    u8 b;
    u8 pad[10];
    s32 c;
    u8 pad2[12];
} Sp2C;

void func_801DDF9C_ovl8(s32 arg0) {
    Sp2C sp2C;

    D_800E9E20[*D_8004A7C4]++;
    func_801A0D74();
    if (D_800E2CD0[*D_8004A7C4] < D_800E2790[*D_8004A7C4]) {
        if (D_800E7880[*D_8004A7C4] == 3) {
            func_801DF29C_ovl8(arg0);
        } else if (D_800E9E20[*D_8004A7C4] >= 5) {
            D_800DDC50[*D_8004A7C4] = 7;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DCA78_ovl8);
        } else {
            func_801DF29C_ovl8(arg0);
        }
    }
    switch (D_800E7880[*D_8004A7C4]) {
    case 0:
    case 1:
    case 2:
        if (D_800E9E20[*D_8004A7C4] >= 0xA6) {
            D_800DDC50[*D_8004A7C4] = 8;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DCA78_ovl8);
        }
        break;
    case 3:
        break;
    }
    if (D_800E8920[*D_8004A7C4] == 1 && D_800E8920[0] == 1 && D_8012E910 == 0) {
        *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = (D_800E64D0[*D_8004A7C4] > 0.0f) ? &D_801CA550 : &D_801CA598;
        if (func_801DF588_ovl8(0, &sp2C) != 0) {
            func_80169430_ovl5(sp2C.c, sp2C.a, sp2C.b, 7);
            D_800EBBE0[*D_8004A7C4] = 0;
        } else if (D_8012E7C5 != 0x15) {
            *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = &D_801C8080;
            func_8019F3F0();
        }
    } else {
        *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = &D_801C8080;
        func_8019F3F0();
    }
    func_801DDD44_ovl8(arg0);
    func_801DF454_ovl8(arg0);
}
