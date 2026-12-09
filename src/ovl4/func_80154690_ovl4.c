#include "common.h"

typedef struct Cmd { u32 pad; s32 val; } Cmd;
extern Cmd *D_8015A560;
extern Cmd *D_8015A564;
extern u16 D_8015A7B8[2];
extern Cmd *D_800DE350[62];

void func_80190398(void);

extern void func_80153228_ovl4(s32);
extern void func_8009C0E4(void);
extern void func_800A2024(void);
extern void func_80154628_ovl4(void);

void func_801905A4(void);

extern s32 D_8015A568, D_8015A56C, D_8015A570, D_8015A574, D_8015A66C, D_8015A698, D_8015A7C0;
extern s32 D_8015A578[];
extern s32 D_8015A668;

void func_80190768(void);

extern void func_800A41B0(f32);
extern void func_8000A180(s32, void *, s32, s32);
extern void func_801544E8_ovl4(void);

void func_80154690_ovl4(void) {
    func_800A41B0(1.0f);
    func_80154628_ovl4();
    func_8000A180(1, func_801544E8_ovl4, 1, 0x80000000);
}
