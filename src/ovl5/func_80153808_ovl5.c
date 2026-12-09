#include "common.h"

extern char D_80196E68[];
extern char D_80196E94[];
void func_800A4270(char *, ...);

s32 func_8012A1C0(f32 (*src)[4], f32 (*dst)[4], u8 count, f32 scale);

s32 func_8012A26C(f32 (*src)[4], f32 (*dst)[4], u8 count, f32 scale);

typedef struct {
    u8 pad0[0xE8];
    s32 unkE8;
    u8 padEC[0x64];
    u8 unk150;
} Struct8012E7C0_B;
extern Struct8012E7C0_B D_8012E7C0;
extern s32 *D_8004A7C4;
extern f32 D_800E6A10[];

void func_80153808_ovl5(void) {
    if (D_8012E7C0.unkE8 & 0xC00) {
        if (D_8012E7C0.unkE8 & 0x400) {
            if (D_800E6A10[*D_8004A7C4] == 1.0f) {
                D_8012E7C0.unk150 = 2;
            } else {
                D_8012E7C0.unk150 = 1;
            }
        } else {
            if (D_800E6A10[*D_8004A7C4] == -1.0f) {
                D_8012E7C0.unk150 = 2;
            } else {
                D_8012E7C0.unk150 = 1;
            }
        }
    } else {
        D_8012E7C0.unk150 = 0;
    }
}
