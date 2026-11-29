#include "common.h"

typedef struct { u16 held; u16 pressed; u8 pad[0x24]; } Cont8017A3E4;
void func_800A7678(s32);
void func_8017A360(s32);
void func_8017C6C8(void);
extern Cont8017A3E4 D_80048F20;
extern s32 *D_8004A7C4;
extern s32 D_800BE4F0;
extern s32 D_800D6B68;
extern s32 D_800E98E0[];
extern u8 D_8018ED00;
extern s32 D_8018ED04;
extern s32 D_8018ED08;
extern u8 D_8018EDA0;

void func_8017A3E4(void) {
    if (D_80048F20.pressed & 0x9000) {
        func_800A7678(0xED);
        D_8018ED04 = 1;
        func_8017A360(D_8018ED08);
        func_8017C6C8();
        D_800E98E0[*D_8004A7C4] = 4;
    } else if (D_80048F20.pressed & 0x4000) {
        func_800A7678(0x2B);
        D_800D6B68 = D_800BE4F0;
        D_800BE4F0 = 0x1B;
        D_8018ED00 = 1;
    } else if ((D_80048F20.held & 0x200) && D_8018EDA0 != 1) {
        func_800A7678(0x113);
        if (D_8018ED08 == 1) {
            D_8018ED08 = D_8018EDA0;
        } else {
            D_8018ED08--;
        }
        D_800E98E0[*D_8004A7C4] = 4;
    } else if ((D_80048F20.held & 0x100) && D_8018EDA0 != 1) {
        func_800A7678(0x113);
        if (D_8018ED08 == D_8018EDA0) {
            D_8018ED08 = 1;
        } else {
            D_8018ED08++;
        }
        D_800E98E0[*D_8004A7C4] = 4;
    }
}
