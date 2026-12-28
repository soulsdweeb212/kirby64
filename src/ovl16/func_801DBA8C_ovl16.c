#include "common.h"

typedef struct {
    u8 p0[0x24];
    s32 unk24;
    u8 p28[0x40];
    s16 unk68;
} S12E7C0;

extern u16 D_80048F20[];
extern s32 *D_8004A7C4;
extern s32 D_800D7098;
extern s32 D_800DE510[];
extern u16 D_800E77A0[];
extern s32 D_800E7CE0[];
extern s32 D_800E83E0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800EBBE0[];
extern s32 D_800EBDA0[];
extern s32 D_800EBF60[];
extern s32 D_800EC120[];
extern S12E7C0 D_8012E7C0;
extern s32 D_801E53D4;

void func_800A7678(s32);
void func_800B1EC8(s32, void *);
void func_800BB468(s32, s32);
void *func_80111574(void *, s32);
void func_80111C4C(void *);
void func_801DBDA8_ovl16(void);
void func_801DC2D0_ovl16(void);
void func_801DC3F4_ovl16(void);
void func_801DC460_ovl16(void);

void func_801DBA8C_ovl16(s32 arg0) {
    s32 *idx = D_8004A7C4;

    switch (D_800E83E0[*idx] & 0xFFFF) {
        case 2:
            D_800E83E0[*idx] = 0;
            func_800A7678(0xD8);
            func_800BB468(0, 0);
            idx = D_8004A7C4;
            break;
        case 1:
            func_800B1EC8(D_800DE510[*idx], func_801DC460_ovl16);
            func_800BB468(3, 0);
            return;
    }
    if (D_8012E7C0.unk24 != 0) {
        D_8012E7C0.unk24 = 0;
        D_8012E7C0.unk68 = 0;
        D_800E7CE0[*idx] = 0x2D;
    }
    if (D_800D7098 == 0) {
        func_801DBDA8_ovl16();
    }
    func_801DC2D0_ovl16();
    func_801DC3F4_ovl16();
    if (D_800D7098 == 0) {
        func_80111C4C(func_80111574(&D_801E53D4, *D_8004A7C4));
    }
    D_800E9AA0[*D_8004A7C4] = 0;
    if (D_800EBBE0[*D_8004A7C4] != -1) {
        if (D_800E77A0[D_800EBBE0[*D_8004A7C4]] == 0x3B) {
            D_800E9AA0[*D_8004A7C4]++;
        } else {
            D_800EBBE0[*D_8004A7C4] = -1;
        }
    }
    if (D_800EBDA0[*D_8004A7C4] != -1) {
        if (D_800E77A0[D_800EBDA0[*D_8004A7C4]] == 0x3B) {
            D_800E9AA0[*D_8004A7C4]++;
        } else {
            D_800EBDA0[*D_8004A7C4] = -1;
        }
    }
    if (D_800EBF60[*D_8004A7C4] != -1) {
        if (D_800E77A0[D_800EBF60[*D_8004A7C4]] == 0x3B) {
            D_800E9AA0[*D_8004A7C4]++;
        } else {
            D_800EBF60[*D_8004A7C4] = -1;
        }
    }
    if (D_800EC120[*D_8004A7C4] != -1) {
        if (D_800E77A0[D_800EC120[*D_8004A7C4]] == 0x3B) {
            D_800E9AA0[*D_8004A7C4]++;
        } else {
            D_800EC120[*D_8004A7C4] = -1;
        }
    }
    if (D_800E98E0[*D_8004A7C4] > 0) {
        D_800E98E0[*D_8004A7C4]--;
    } else if (D_800E9AA0[*D_8004A7C4] < 4 && (D_80048F20[1] & 0x4000)) {
        D_800E98E0[*D_8004A7C4] = 1;
        if (D_800D7098 == 0) {
            func_800A7678(0x1C1);
        }
    }
}
