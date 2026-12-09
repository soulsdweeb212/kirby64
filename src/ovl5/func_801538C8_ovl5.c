#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E6A10[];
extern u8 D_8012E968[];

typedef struct {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[0x2F];
    s32 unk34;
    u8 pad38[0xAC];
    s32 unkE4;
    s32 unkE8;
    s32 unkEC;
    s32 unkF0;
    u8 padF4[0x5D];
    u8 unk151;
} Struct8012E7C0;
extern Struct8012E7C0 D_8012E7C0;

s32 func_8010DA28(void *);

void func_801538C8_ovl5(void) {
    if (D_8012E7C0.unkE4 == 0) {
        if ((D_800E6A10[*D_8004A7C4] == 1.0f && (D_8012E7C0.unkEC & 4)) ||
            (D_800E6A10[*D_8004A7C4] == -1.0f && (D_8012E7C0.unkF0 & 0x20))) {
            if (func_8010DA28(D_8012E968) == 0) {
                D_8012E7C0.unk151 = 1;
                return;
            }
        }
    }
    D_8012E7C0.unk151 = 0;
}
