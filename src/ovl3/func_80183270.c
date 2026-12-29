#include "common.h"

extern u16 D_80048F20[];
extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern u8 D_8018EE10;
extern u8 D_8018EE18;
extern u8 D_8018EE44;
extern s32 D_8018EE48;

void func_800A7678(s32);
s32 func_80183C2C(s32);
void func_80183FA0(void);
void func_801840F0(void);
void func_801841C0(s32);

void func_80183270(s32 arg0) {
    s32 *p;

    if (D_8018EE10 != 0) {
        return;
    }
    if (D_800E98E0[*D_8004A7C4] != 0) {
        D_800E98E0[*D_8004A7C4]--;
        return;
    }
    if (D_80048F20[1] & 0x9000) {
        switch (D_8018EE44) {
        case 9:
        case 10:
        case 11:
            func_800A7678(0x26B);
            if (D_8018EE18 == 0) {
                D_8018EE18 = 8;
            } else {
                D_8018EE18--;
            }
            func_80183FA0();
            func_801840F0();
            D_800E98E0[*D_8004A7C4] = 7;
            return;
        case 12:
        case 13:
        case 14:
            func_800A7678(0x26B);
            if (D_8018EE18 == 8) {
                D_8018EE18 = 0;
            } else {
                D_8018EE18++;
            }
            func_80183FA0();
            func_801840F0();
            D_800E98E0[*D_8004A7C4] = 7;
            return;
        default:
            if (func_80183C2C(D_8018EE18 * 9 + D_8018EE44) != 0) {
                func_801841C0(D_8018EE18 * 9 + D_8018EE44);
            } else {
                func_800A7678(0x26A);
            }
            D_800E98E0[*D_8004A7C4] = 4;
            return;
        }
    }
    if (D_80048F20[1] & 0x4000) {
        if (D_8018EE48 == 0x29A) {
            func_800A7678(0x2B);
            D_8018EE10 = 1;
            return;
        }
        func_800A7678(0x2C);
        func_801840F0();
        return;
    }
    if ((D_80048F20[0] & 0xF00) || (D_80048F20[0] & 0x30)) {
        D_800E9C60[*D_8004A7C4]++;
    } else {
        D_800E9AA0[*D_8004A7C4] = 0;
        D_800E9C60[*D_8004A7C4] = 0;
    }
    p = &D_800E9AA0[*D_8004A7C4];
    if (*p != 0) {
        (*p)--;
        return;
    }
    if (D_80048F20[0] & 0x20) {
        func_800A7678(0x26B);
        if (D_8018EE18 == 0) {
            D_8018EE18 = 8;
        } else {
            D_8018EE18--;
        }
        func_80183FA0();
        func_801840F0();
        D_800E9AA0[*D_8004A7C4] = 7;
        return;
    } else if (D_80048F20[0] & 0x10) {
        func_800A7678(0x26B);
        if (D_8018EE18 == 8) {
            D_8018EE18 = 0;
        } else {
            D_8018EE18++;
        }
        func_80183FA0();
        func_801840F0();
        D_800E9AA0[*D_8004A7C4] = 7;
        return;
    } else if (D_80048F20[0] & 0x200) {
        switch (D_8018EE44) {
        case 0:
        case 3:
        case 6:
            func_800A7678(0x26B);
            func_801840F0();
            switch (D_8018EE44) {
            case 0:
                D_8018EE44 = 9;
                break;
            case 3:
                D_8018EE44 = 10;
                break;
            case 6:
                D_8018EE44 = 11;
                break;
            }
            D_800E9AA0[*D_8004A7C4] = 4;
            break;
        case 12:
            func_800A7678(0x26B);
            func_801840F0();
            D_8018EE44 = 2;
            D_800E9AA0[*D_8004A7C4] = 4;
            break;
        case 13:
            func_800A7678(0x26B);
            func_801840F0();
            D_8018EE44 = 5;
            D_800E9AA0[*D_8004A7C4] = 4;
            break;
        case 14:
            func_800A7678(0x26B);
            func_801840F0();
            D_8018EE44 = 8;
            D_800E9AA0[*D_8004A7C4] = 4;
            break;
        case 9:
        case 10:
        case 11:
            func_800A7678(0x26B);
            if (D_8018EE18 == 0) {
                D_8018EE18 = 8;
            } else {
                D_8018EE18--;
            }
            func_80183FA0();
            func_801840F0();
            D_800E9AA0[*D_8004A7C4] = 7;
            break;
        default:
            func_800A7678(0x26B);
            func_801840F0();
            D_8018EE44--;
            D_800E9AA0[*D_8004A7C4] = 4;
            break;
        }
    } else if (D_80048F20[0] & 0x100) {
        switch (D_8018EE44) {
        case 2:
        case 5:
        case 8:
            func_800A7678(0x26B);
            func_801840F0();
            switch (D_8018EE44) {
            case 2:
                D_8018EE44 = 12;
                break;
            case 5:
                D_8018EE44 = 13;
                break;
            case 8:
                D_8018EE44 = 14;
                break;
            }
            D_800E9AA0[*D_8004A7C4] = 4;
            break;
        case 9:
            func_800A7678(0x26B);
            func_801840F0();
            D_8018EE44 = 0;
            D_800E9AA0[*D_8004A7C4] = 4;
            break;
        case 10:
            func_800A7678(0x26B);
            func_801840F0();
            D_8018EE44 = 3;
            D_800E9AA0[*D_8004A7C4] = 4;
            break;
        case 11:
            func_800A7678(0x26B);
            func_801840F0();
            D_8018EE44 = 6;
            D_800E9AA0[*D_8004A7C4] = 4;
            break;
        case 12:
        case 13:
        case 14:
            func_800A7678(0x26B);
            if (D_8018EE18 == 8) {
                D_8018EE18 = 0;
            } else {
                D_8018EE18++;
            }
            func_80183FA0();
            func_801840F0();
            D_800E9AA0[*D_8004A7C4] = 7;
            break;
        default:
            func_800A7678(0x26B);
            func_801840F0();
            D_8018EE44++;
            D_800E9AA0[*D_8004A7C4] = 4;
            break;
        }
    } else if (D_80048F20[0] & 0x800) {
        if ((D_8018EE44 >= 3 && D_8018EE44 < 6) || (D_8018EE44 >= 6 && D_8018EE44 < 9)) {
            func_800A7678(0x26B);
            func_801840F0();
            D_8018EE44 -= 3;
            p = &D_800E9AA0[*D_8004A7C4];
        }
        *p = 4;
        return;
    } else if (D_80048F20[0] & 0x400) {
        if ((D_8018EE44 >= 0 && D_8018EE44 < 3) || (D_8018EE44 >= 3 && D_8018EE44 < 6)) {
            func_800A7678(0x26B);
            func_801840F0();
            D_8018EE44 += 3;
            p = &D_800E9AA0[*D_8004A7C4];
        }
        *p = 4;
    }
}
