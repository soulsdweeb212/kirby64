#include "common.h"

typedef struct {
    u8 pad0[0xA];
    u16 unkA;
    u16 unkC;
} Unk80048F20;

typedef struct {
    u8 pad0[0x6C];
    s32 unk6C;
    u8 pad70[0xC4 - 0x70];
    s32 unkC4;
    u8 padC8[4];
    s32 unkCC;
} Unk800EC9F8;

extern Unk80048F20 D_80048F20;
extern s32 *D_8004A7C4;
extern s32 D_800E9C60[];
extern Unk800EC9F8 D_800EC9F8;
void func_800A7678(s32);
void func_800BA5C4(s32);

void func_80151100(s32 arg0) {
    s32 *ptr;
    s32 state;

    if (D_80048F20.unkA & 0x20) {
        ptr = &D_800E9C60[*D_8004A7C4];
        state = *ptr;
        switch (state) {
        case 0:
            if (D_80048F20.unkC & 8) {
                *ptr = state + 1;
            }
            break;
        case 1:
            if (D_80048F20.unkC & 8) {
                *ptr = state + 1;
            }
            break;
        case 2:
            if (D_80048F20.unkC & 0x10) {
                *ptr = state + 1;
            }
            break;
        case 3:
            if (D_80048F20.unkC & 1) {
                *ptr = state + 1;
            }
            break;
        case 4:
            if (D_80048F20.unkC & 2) {
                *ptr = state + 1;
            }
            break;
        case 5:
            if ((D_80048F20.unkC & 0x1000) && (D_800EC9F8.unkCC == 1) && (D_800EC9F8.unkC4 != 0x99999999) && (D_800EC9F8.unk6C == 0x99999999)) {
                func_800BA5C4(2);
                func_800A7678(1);
                D_800E9C60[*D_8004A7C4] = -1;
            }
            break;
        }
    }
}
