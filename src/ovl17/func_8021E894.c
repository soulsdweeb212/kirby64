#include "common.h"

void func_800B1900(u16);
s32 func_800B3158(void);
void func_800B35F0(void);
void func_800B4024(void);
void func_800B4924(s32);
void func_8019D958(u16);
extern s32 *D_8004A7C4;
extern u8 D_800D6C90[];
extern s32 D_800DE350[];
extern f32 D_800E25D0[];
extern f32 D_800E2B10[];
extern u8 D_800E76C0[];
extern s32 D_800EBBE0[];
extern s32 D_800EBDA0[];
extern s32 D_800EBF60[];
extern s32 D_800EC120[];

void func_8021E894(s32 arg0) {
    s32 id;

    func_800B4024();
    if (D_800E25D0[*D_8004A7C4] != D_800E2B10[*D_8004A7C4]) {
        func_800B35F0();
        func_800B4924(arg0);
    }
    if (func_800B3158() == 0) {
        id = D_800EBBE0[*D_8004A7C4];
        if (id != -1) {
            func_800B1900(id);
        }
        id = D_800EBDA0[*D_8004A7C4];
        if (id != -1) {
            func_800B1900(id);
        }
        id = D_800EBF60[*D_8004A7C4];
        if (id != -1) {
            func_800B1900(id);
        }
        id = D_800EC120[*D_8004A7C4];
        if (id != -1 && D_800DE350[id] != 0) {
            func_8019D958(id);
        }
        if (D_800E76C0[*D_8004A7C4] < 0x40) {
            D_800D6C90[D_800E76C0[*D_8004A7C4]] &= 0x80;
        }
        func_800B1900(*D_8004A7C4);
    }
}
