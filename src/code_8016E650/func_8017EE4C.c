#include "common.h"

typedef struct { u16 held; u16 pressed; u8 pad[0x24]; } Cont8017EE4C;
void func_800A7678(s32);
extern Cont8017EE4C D_80048F20;
extern s32 *D_8004A7C4;
extern s32 D_800BE4F0;
extern s32 D_800D6B68;
extern s32 D_800E98E0[];
extern u8 D_8018EDC0;
extern s32 D_8018EDC4;

void func_8017EE4C(s32 arg0) {
    if (D_8018EDC0 == 0) {
        if (!(D_80048F20.held & 0xF00)) {
            D_800E98E0[*D_8004A7C4] = 0;
        }
        if (D_800E98E0[*D_8004A7C4] != 0) {
            D_800E98E0[*D_8004A7C4]--;
        } else if (D_80048F20.pressed & 0x9000) {
            func_800A7678(0xED);
            D_800D6B68 = D_800BE4F0;
            D_800BE4F0 = 0x1C;
            D_8018EDC0 = 1;
        } else if (D_80048F20.pressed & 0x4000) {
            func_800A7678(0x2B);
            D_800D6B68 = D_800BE4F0;
            D_800BE4F0 = 0xA;
            D_8018EDC0 = 1;
        } else if (D_80048F20.held & 0x100) {
            func_800A7678(0x113);
            D_8018EDC4++;
            if (D_8018EDC4 == 3) {
                D_8018EDC4 = 0;
            }
            D_800E98E0[*D_8004A7C4] = 5;
        } else if (D_80048F20.held & 0x200) {
            func_800A7678(0x113);
            D_8018EDC4--;
            if (D_8018EDC4 < 0) {
                D_8018EDC4 = 2;
            }
            D_800E98E0[*D_8004A7C4] = 5;
        }
    }
}
