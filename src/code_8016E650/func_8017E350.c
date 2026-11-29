#include "common.h"

typedef struct {
    u16 unk0;
    u16 unk2;
} Ctrl8017E350;
extern Ctrl8017E350 D_80048F20;
extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern u8 D_8018EDB0;
extern u8 D_8018EDB8;
extern u8 D_8018EDB9;
extern u8 D_8018EDBA;
void func_800A7678(s32);
void func_8017E21C(u8);
void func_8017E274(u8);

void func_8017E350(s32 arg0) {
    if (D_8018EDB0 != 0) {
        return;
    }
    if (D_800E98E0[*D_8004A7C4] != 0) {
        D_800E98E0[*D_8004A7C4]--;
        return;
    }
    if (D_80048F20.unk2 & 0xD000) {
        func_800A7678(0x2B);
        D_8018EDB0 = 1;
        return;
    }
    if (D_80048F20.unk0 & 0xF00) {
        D_800E9C60[*D_8004A7C4]++;
    } else {
        D_800E9AA0[*D_8004A7C4] = 0;
        D_800E9C60[*D_8004A7C4] = 0;
    }
    if (D_800E9AA0[*D_8004A7C4] != 0) {
        D_800E9AA0[*D_8004A7C4]--;
        return;
    }
    if (D_80048F20.unk0 & 0x800) {
        func_800A7678(0x113);
        if (D_8018EDB8 == 0) {
            D_8018EDB8 = 1;
        } else {
            D_8018EDB8 = 0;
        }
        D_800E9AA0[*D_8004A7C4] = 5;
        return;
    }
    if (D_80048F20.unk0 & 0x400) {
        func_800A7678(0x113);
        if (D_8018EDB8 == 0) {
            D_8018EDB8 = 1;
        } else {
            D_8018EDB8 = 0;
        }
        D_800E9AA0[*D_8004A7C4] = 5;
        return;
    }
    if (D_80048F20.unk0 & 0x100) {
        func_800A7678(0x113);
        if (D_8018EDB8 == 0) {
            if (D_8018EDB9 == 1) {
                D_8018EDB9 = 0;
            } else {
                D_8018EDB9 = 1;
            }
            func_8017E21C(D_8018EDB9);
        } else {
            if (D_8018EDBA == 4) {
                D_8018EDBA = 0;
            } else {
                D_8018EDBA++;
            }
            func_8017E274(D_8018EDBA);
        }
        D_800E9AA0[*D_8004A7C4] = 5;
        return;
    }
    if (D_80048F20.unk0 & 0x200) {
        func_800A7678(0x113);
        if (D_8018EDB8 == 0) {
            if (D_8018EDB9 == 1) {
                D_8018EDB9 = 0;
            } else {
                D_8018EDB9 = 1;
            }
            func_8017E21C(D_8018EDB9);
        } else {
            if (D_8018EDBA == 0) {
                D_8018EDBA = 4;
            } else {
                D_8018EDBA--;
            }
            func_8017E274(D_8018EDBA);
        }
        D_800E9AA0[*D_8004A7C4] = 5;
    }
}
