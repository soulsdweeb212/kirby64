#include "common.h"

typedef struct { u16 held; u16 pressed; u8 pad[0x24]; } Cont8017ABC8;
void func_800A7678(s32);
void func_80179F90(void);
s32 func_8017AB80(void);
void func_8017C6C8(void);
extern Cont8017ABC8 D_80048F20;
extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern u8 D_8018ED00;
extern s32 D_8018ED04;
extern s32 D_8018ED10;

void func_8017AD54(void) {
    if (D_80048F20.pressed & 0x9000) {
        func_800A7678(0xED);
        func_80179F90();
        D_8018ED00 = 1;
        D_800E98E0[*D_8004A7C4] = 4;
    } else if (D_80048F20.pressed & 0x4000) {
        func_800A7678(0x2B);
        D_8018ED04 = 1;
        func_8017C6C8();
        D_800E98E0[*D_8004A7C4] = 4;
    } else if (func_8017AB80() != 0) {
        if (D_80048F20.held & 0x200) {
            func_800A7678(0x113);
            D_8018ED10--;
            if (D_8018ED10 < 0) {
                D_8018ED10 = func_8017AB80();
            }
            D_800E98E0[*D_8004A7C4] = 4;
        } else if (D_80048F20.held & 0x100) {
            func_800A7678(0x113);
            D_8018ED10++;
            if (func_8017AB80() < D_8018ED10) {
                D_8018ED10 = 0;
            }
            D_800E98E0[*D_8004A7C4] = 4;
        }
    }
}

