#include "common.h"

void pad_801A96C4(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
}

extern s32 *D_8004A7C4;
extern u32 D_800DD8D0[];
extern void *D_800DF150[];
extern u32 D_800E0D50[];
extern s32 D_800E0F10[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern u8 D_8012E878;
void func_8000B6BC(s32);
s32 func_800AA8E4(s32 arg0, u32 arg1);
void func_801A9930(void);
void func_801A9FC4(s32);
void func_801AA344(s32, u8 *);
void func_801AA78C(u8 *);
void func_801AA850(void *);

void func_801A96C4(s32 arg0) {
    u8 *obj;
    u8 *sub;
    u8 *sp44;
    s32 v;

    obj = D_800E1B50[*D_8004A7C4];
    sub = *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(obj + 0x88) + 0xC) + 4) + 0x1C);
    sp44 = *(u8 **)(sub + 0x14);
    D_800DF150[*D_8004A7C4] = func_801A9930;
    func_801AA344(arg0, sub);
    switch (D_8012E878) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 9:
        break;
    case 5:
    case 6:
    case 7:
    case 8:
        func_801A9FC4(arg0);
        break;
    }
    func_801AA850(sp44);
    while (1) {
        if (sp44 != NULL) {
            func_801AA78C(sp44);
        }
        D_800E9C60[*D_8004A7C4] = D_800E8920[D_800E0D50[*D_8004A7C4]];
        D_800E9E20[*D_8004A7C4] = D_800E8AE0[D_800E0D50[*D_8004A7C4]] & 6;
        do {
            if (func_800AA8E4(D_800E0D50[*D_8004A7C4], 0x20007U) != 0) {
                D_800E0F10[*D_8004A7C4] = 0xE;
            } else {
                D_800E0F10[*D_8004A7C4] = 0x10;
            }
            func_8000B6BC(1);
            v = (D_800DD8D0[*D_8004A7C4] >> 30) ? 1 : 0;
            if (v) break;
            if (D_800E9C60[*D_8004A7C4] != D_800E8920[D_800E0D50[*D_8004A7C4]]) break;
        } while (D_800E9E20[*D_8004A7C4] == (D_800E8AE0[D_800E0D50[*D_8004A7C4]] & 6));
    }
}
