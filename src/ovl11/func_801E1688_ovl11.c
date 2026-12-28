#include "common.h"

typedef struct {
    s32 unk0;
    s16 unk4;
} Unk2E20;

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern s32 D_801E2CF0;
extern Unk2E20 D_801E2E20;
void func_800A447C(s32, s32, void *);
void func_800A9864(s32, s32, s32);
void func_800AFA14(void);
void func_801D184C(s32 arg0);
void func_801E1804_ovl11(s32 arg0);

void func_801E1688_ovl11(s32 arg0) {
    D_800DDA90[*D_8004A7C4] = 0x25;
    D_800DF150[*D_8004A7C4] = func_801E1804_ovl11;
    D_800DEF90[*D_8004A7C4] = func_801D184C;
    switch (D_800E98E0[*D_8004A7C4]) {
    case 1:
        func_800A9864(0x100A9, 0x23, 0x10);
        D_801E2E20.unk0 = 0;
        D_801E2E20.unk4 = 0;
        break;
    case 2:
        func_800A9864(0x100AA, 0x23, 0x10);
        break;
    case 3:
        func_800A9864(0x100AB, 0x23, 0x10);
        break;
    }
    D_800E9C60[*D_8004A7C4] = 0;
    D_800DDC50[*D_8004A7C4] = 1;
    func_800A447C(D_800DDC50[*D_8004A7C4], 2, &D_801E2CF0);
    func_800AFA14();
}
