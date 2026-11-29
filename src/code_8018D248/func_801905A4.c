#include "common.h"

typedef struct Cmd { u32 pad; s32 val; } Cmd;
extern Cmd *D_8015A560;
extern Cmd *D_8015A564;
extern u16 D_8015A7B8[2];
extern Cmd *D_800DE350[62];

void func_80190398(void) {
    D_8015A7B8[0] = (u32)(D_8015A560->val & 0xFFFF0000) >> 16;
    D_8015A7B8[1] = D_8015A560->val;
}

extern void func_80153228(s32);
extern void func_8009C0E4(void);
extern void func_800A2024(void);
extern void func_80154628(void);

void func_801905A4(void) {
    s32 i;
    for (i = 0; i != 62; i++) {
        if (D_800DE350[i] != 0) {
            func_80153228(i);
        }
    }
    func_8009C0E4();
    func_800A2024();
    D_8015A560 = *(Cmd **)D_8015A564;
    func_80154628();
}

extern s32 D_8015A568, D_8015A56C, D_8015A570, D_8015A574, D_8015A66C, D_8015A698, D_8015A7C0;
extern s32 D_8015A578[];
extern s32 D_8015A668;

void func_80190768(void) {
    s32 *p;
    D_8015A56C = 0;
    D_8015A668 = 0;
    D_8015A66C = 0;
    D_8015A570 = 0;
    D_8015A574 = 0;
    p = D_8015A578;
    do {
        p += 4;
        p[-3] = 0;
        p[-2] = 0;
        p[-1] = 0;
        p[-4] = 0;
    } while (p != &D_8015A668);
    D_8015A568 = 0;
    D_8015A7C0 = 0;
    D_8015A698 = 0;
}

extern void func_800A41B0(f32);
extern void func_8000A180(s32, void *, s32, s32);
extern void func_801544E8(void);

void func_801907D0(void) {
    func_800A41B0(1.0f);
    func_80154628();
    func_8000A180(1, func_801544E8, 1, 0x80000000);
}
