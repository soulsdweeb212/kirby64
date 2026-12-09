#include "common.h"

typedef struct { u16 held; u16 pressed; } Cont_80177D04;
void func_800A7678(s32);
s32 func_800AEC08(s32, s32, s32);
extern Cont_80177D04 D_80048F20;
extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern u8 D_8018ECE0;
extern u8 D_8018ECF8;

void func_80177D04(s32 arg0) {
    if (D_8018ECE0 != 0) return;
    if (D_800E9AA0[*D_8004A7C4] == 0) return;
    if (!(D_80048F20.held & 0xF00)) {
        D_800E98E0[*D_8004A7C4] = 0;
    }
    if (D_800E98E0[*D_8004A7C4] != 0) {
        D_800E98E0[*D_8004A7C4]--;
        return;
    }
    if (D_800E9C60[*D_8004A7C4] != 0) {
        if (D_80048F20.pressed & 0x9000) {
            D_8018ECE0 = 1;
            return;
        }
        if (D_80048F20.held & 0x800) {
            func_800A7678(0x113);
            if (D_8018ECF8 == 0) {
                D_8018ECF8 = 2;
            } else {
                D_8018ECF8--;
            }
            D_800E98E0[*D_8004A7C4] = 4;
            return;
        }
        if (D_80048F20.held & 0x400) {
            func_800A7678(0x113);
            if (D_8018ECF8 == 2) {
                D_8018ECF8 = 0;
            } else {
                D_8018ECF8++;
            }
            D_800E98E0[*D_8004A7C4] = 4;
            return;
        }
    } else if (D_80048F20.pressed & 0x9000) {
        func_800A7678(0x113);
        D_800E98E0[func_800AEC08(0x10, 0, 0x70)] = 8;
        D_800E98E0[func_800AEC08(0x10, 0, 0x70)] = 9;
        D_800E9C60[*D_8004A7C4] = 1;
        D_800E98E0[*D_8004A7C4] = 4;
    }
}
