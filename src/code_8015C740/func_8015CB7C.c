#include "common.h"

typedef struct { u16 unk0; u16 unk2; } Cont_80048F20;
typedef struct { u8 pad0[0x44]; s32 unk44; u8 pad48[0x74 - 0x48]; s32 unk74; s32 unk78; } S_800D7178;
extern void func_8000AD88(void);
extern void func_800A699C(void);
extern void func_800A6A18(void);
extern void func_800A7678(s32);
extern s32 func_800AEC70(s32, s32, s32);
extern Cont_80048F20 D_80048F20;
extern s32 D_800D6B24;
extern S_800D7178 D_800D7178;
extern s32 D_800E98E0[];

void func_8015CB7C(void) {
    s32 id;

    if (D_800D6B24 == 0 && D_800D7178.unk74 == 0) {
        if (D_80048F20.unk2 & 0x1000) {
            func_800A7678(0x24C);
            func_800A699C();
            D_800D7178.unk74 = 1;
            switch (D_800D7178.unk44) {
            case 29:
                id = func_800AEC70(8, 0, 0x70);
                break;
            case 31:
                id = func_800AEC70(6, 0, 0x70);
                break;
            case 30:
                id = func_800AEC70(7, 0, 0x70);
                break;
            }
            D_800E98E0[id] = 0;
        }
    } else if (D_800D7178.unk78 != 0) {
        if (D_800D7178.unk78 == 2) {
            func_800A6A18();
        }
        D_800D7178.unk74 = 0;
        D_800D7178.unk78 = 0;
    }
    func_8000AD88();
}
