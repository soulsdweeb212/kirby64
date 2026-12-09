#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E8920[];
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern u16 D_800D6FE8;
extern s32 D_8012E7F4;
extern char D_80196E10[];

typedef struct {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[0x2F];
    s32 unk34;
    u8 pad38[0x119];
    u8 unk151;
} Struct8012E7C0;
extern Struct8012E7C0 D_8012E7C0;

s32 func_80179130_ovl5(void);
s32 func_801210FC(void);
void func_80122F6C(s32, s32);
void func_800A4270(char *, ...);

s32 func_801517FC_ovl5(void) {
    if (func_80179130_ovl5() != 0) {
        return 3;
    }
    if (D_800E8920[*D_8004A7C4] == 0) {
        func_80122F6C(6, 6);
        return 3;
    }
    return 0;
}



