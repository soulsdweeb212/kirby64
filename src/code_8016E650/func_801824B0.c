#include "common.h"

void func_800A7678(s32);
typedef struct { u16 unk0; u16 unk2; } Controller;
extern Controller D_80048F20[];
extern s32 *D_8004A7C4;
extern s32 D_800BE4F0;
extern s32 D_800D6B68;
extern s32 D_800D6B6C;
extern s32 D_800E98E0[];
extern u8 D_8018EE00;

void func_801824B0(s32 arg0) {
    if (D_8018EE00 == 0) {
        if (D_800E98E0[*D_8004A7C4] != 0) {
            D_800E98E0[*D_8004A7C4]--;
            return;
        }
        if (D_800D6B6C == 0) {
            if (D_80048F20[0].unk2 & 0x9000) {
                func_800A7678(0xED);
                D_8018EE00 = 1;
                D_800D6B68 = D_800BE4F0;
                D_800BE4F0 = 0x21;
                return;
            }
            if (D_80048F20[0].unk2 & 0x4000) {
                func_800A7678(0x2B);
                D_8018EE00 = 1;
                D_800D6B68 = D_800BE4F0;
                D_800BE4F0 = 0xA;
            }
        } else if (D_80048F20[0].unk2 & 0xD000) {
            func_800A7678(0xED);
            D_8018EE00 = 1;
            D_800D6B68 = D_800BE4F0;
            D_800BE4F0 = 0xA;
            D_800D6B6C = 0;
        }
    }
}
