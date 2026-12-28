#include "common.h"

void pad_801A9FC4(s32 *p) {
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
extern s32 D_800E0D50[];
extern s32 D_800E0F10[];
extern u8 *D_800E1B50[];
extern u8 D_8012E7C0[];
void func_8000B6BC(s32);
void func_800A9D64(s32);
s32 func_800AA8E4(s32 arg0, u32 arg1);
void func_800AF408(void);
void func_801AA600(void *arg0);
void func_801AA690(void *arg0);

void func_801A9FC4(s32 arg0) {
    u8 *obj;
    u8 *sub;
    u8 *temp_s4;
    u8 *temp_s5;

    obj = D_800E1B50[*D_8004A7C4];
    sub = *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(obj + 0x88) + 0xC) + 4) + 0x1C);
    temp_s4 = *(u8 **)(sub + 0x14);
    func_800AF408();
    func_800A9D64(*D_8004A7C4);
    temp_s5 = temp_s4 + 0x20;
    func_801AA690(temp_s5);
    while (1) {
        if (func_800AA8E4(D_800E0D50[*D_8004A7C4], 0x20007U) != 0) {
            D_800E0F10[*D_8004A7C4] = 0xE;
        } else {
            D_800E0F10[*D_8004A7C4] = 0x10;
        }
        switch (D_8012E7C0[0xB8]) {
        case 5:
            if (D_8012E7C0[5] == 0x14) {
                func_801AA600(temp_s4 + 0x2C);
            } else {
                func_801AA600(temp_s5);
            }
            break;
        case 6:
        case 7:
        case 8:
            if (D_8012E7C0[5] == 0x14) {
                func_801AA600(temp_s4 + 0x14);
            } else {
                func_801AA600(temp_s5);
            }
            break;
        }
        func_8000B6BC(1);
    }
}
