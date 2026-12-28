#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} S_800D7098;

extern s32 *D_8004A7C4;
extern S_800D7098 D_800D7098;
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern s32 D_800EA360[];
s32 func_80018A44(s32);

void func_801DF18C_ovl11(void) {
    if (D_800D7098.unk18 == -1) {
        D_800E9560[*D_8004A7C4] = 6;
        if ((D_800EA360[*D_8004A7C4] == 1) && (D_800E9560[*D_8004A7C4] >= 6)) {
            D_800D7098.unk8 = 0;
        }
    } else {
        if (D_800E9720[*D_8004A7C4] != 0) {
            D_800E9720[*D_8004A7C4]--;
        } else {
            if (D_800EA360[*D_8004A7C4] == 1) {
                s32 random_chance;

                if (func_80018A44(8) >= 5) {
                    random_chance = 0;
                } else {
                    random_chance = 1;
                }
                if (random_chance != 0) {
                    D_800E6690[*D_8004A7C4] = -D_800E6690[*D_8004A7C4];
                    D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
                }
            } else {
                D_800E6A10[*D_8004A7C4] = D_800E6A10[D_800D7098.unk1C];
                D_800E6690[*D_8004A7C4] = D_800E6690[D_800D7098.unk1C];
            }
            D_800E9720[*D_8004A7C4] = 0x3C;
            D_800E9560[*D_8004A7C4]++;
        }
        if ((D_800EA360[*D_8004A7C4] == 1) && (D_800E9560[*D_8004A7C4] >= 6)) {
            D_800D7098.unk8 = 0;
        }
    }
}
