#include "common.h"

void func_80122F6C(s32, s32);
extern s32 *D_8004A7C4;
extern s32 D_800D6FAC;
typedef struct { u16 held; u16 pressed; } Unk800D6FE8;
extern Unk800D6FE8 D_800D6FE8;
extern s32 D_800E8AE0[];
typedef struct { u8 pad0[5]; u8 unk5; u8 pad6[0x44 - 6]; s32 unk44; } Unk8012E7C0;
extern Unk8012E7C0 D_8012E7C0;

s32 func_80151160_ovl5(void) {
    s32 buttons;

    if (D_800D6FAC == 0) {
        buttons = D_800D6FE8.held;
        if (!(buttons & 0x400) && (D_800D6FE8.pressed & 0x8000)) {
            if ((D_800E8AE0[*D_8004A7C4] & 6) == 6 && (buttons & 0xB00)) {
                D_8012E7C0.unk44 = 1;
                func_80122F6C(0x17, 0x1B);
                return 2;
            }
            func_80122F6C(3, 5);
            return 2;
        }
        if ((D_800E8AE0[*D_8004A7C4] & 6) == 6 && (buttons & 0x800) && D_8012E7C0.unk5 != 0xA && D_8012E7C0.unk5 != 0xB) {
            D_8012E7C0.unk44 = 1;
            func_80122F6C(0x17, 0x1B);
            return 2;
        }
    }
    return 0;
}
