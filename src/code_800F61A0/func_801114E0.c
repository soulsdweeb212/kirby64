#include "common.h"

extern s32 D_8012D0C0;
extern s32 D_8012D580;
extern s32 D_8012D584;
extern s32 D_8012D588;
extern s32 D_8012D58C;
extern s32 D_8012D918;
extern s32 D_8012D924;

void func_801114E0(void) {
    D_8012D580 = D_8012D0C0 = 0x50;
    D_8012D584 = D_8012D588 = D_8012D58C = 0;
    D_8012D918 = 0;
    D_8012D924 = 0xFF800080;
}

typedef struct {
    s32 unk0;
    s32 pad4[3];
    s32 unk10;
} S8011145C_1;

typedef struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[6];
    u8 unkC;
    u8 padD[0xB];
    s32 unk18;
} S8011145C_0;

extern s32 D_800E83E0[];


