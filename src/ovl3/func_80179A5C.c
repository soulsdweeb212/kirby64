#include "common.h"

void func_800A7678(s32);
void func_801799D8(void);
extern s32 D_800BE4F0;
extern s32 D_800D6B24;
extern s32 D_800D6B68;
extern u8 D_8018ECE0;
extern u8 D_8018ECF8;

void func_80179A5C(s32 arg0) {
    if (D_800D6B24 == 0 && D_8018ECE0 != 0) {
        switch (D_8018ECF8) {
            case 0:
                func_800A7678(0xED);
                D_800BE4F0 = D_800D6B68;
                D_800D6B68 = 0x20;
                break;
            case 1:
                func_800A7678(0xED);
                D_800D6B68 = D_800BE4F0;
                D_800BE4F0 = 0x1B;
                break;
            case 2:
                func_800A7678(0x2B);
                D_800D6B68 = D_800BE4F0;
                D_800BE4F0 = 0xA;
                break;
        }
        func_801799D8();
    }
}
