#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} S80187578;

extern s32 *D_8004A7C4;
extern s32 D_800E9C60[];
extern s32 D_800EA520[];
extern S80187578 D_80187578[];
extern s32 D_8018E998[];
extern s32 D_8018ECA8[];

s32 func_80018A44(s32);
s32 func_80170464(s32, s32);
s32 func_80170584(s32, s32);
s32 func_8017068C(s32, s32);
void func_801720D8(s32);
void func_801721CC(s32);
u8 func_80172B10(s32, s32);

void func_8017232C(s32 arg0)
{
    s32 a2;
    s32 a3;
    s32 r;
    s32 t1;
    s32 t0;
    s32 idx = D_8018ECA8[arg0];

    if (D_800E9C60[*D_8004A7C4] != 0) {
        return;
    }
    switch (D_800EA520[*D_8004A7C4]) {
    case 0:
        a2 = D_8018E998[arg0] + 2;
        if (a2 > 0x51) {
            a2 = 0x51;
        }
        switch (func_80172B10(arg0, a2)) {
        case 4: case 5: case 10: case 13: case 14: case 19: case 20: case 21: case 22: case 24:
            r = 0;
            break;
        case 8: case 9: case 12:
            if (func_8017068C(arg0, a2) != 0x29A) {
                r = 0;
            } else {
                r = 1;
            }
            break;
        default:
            if (func_8017068C(arg0, a2) != 0x29A) {
                r = 0;
            } else {
                r = 2;
            }
            break;
        }
        switch (r) {
        case 2:
            if (func_80018A44(0x10) < D_80187578[idx].unk0) {
                func_801721CC(arg0);
                return;
            }
            break;
        case 1:
            if (func_80018A44(0x10) < D_80187578[idx].unk4) {
                D_800EA520[*D_8004A7C4] = 2;
                return;
            }
            break;
        case 0:
            if (func_80018A44(0x10) < D_80187578[idx].unk8) {
                func_801721CC(arg0);
                D_800EA520[*D_8004A7C4] = 3;
                return;
            }
            break;
        }
        a2 = D_8018E998[arg0] + 1;
        if (a2 > 0x51) {
            a2 = 0x51;
        }
        switch (func_80172B10(arg0, a2)) {
        case 4: case 5: case 10: case 13: case 14: case 19: case 20: case 21: case 22: case 24:
            r = 0;
            break;
        case 8: case 9: case 12:
            if (func_8017068C(arg0, a2) != 0x29A) {
                r = 0;
            } else {
                r = 1;
            }
            break;
        default:
            if (func_8017068C(arg0, a2) != 0x29A) {
                r = 0;
            } else {
                r = 2;
            }
            break;
        }
        if (r == 1) {
            D_800EA520[*D_8004A7C4] = 1;
            return;
        }
        func_801720D8(arg0);
        if (r == 0) {
            D_800EA520[*D_8004A7C4] = 3;
        }
        break;
    case 1:
    case 2:
        if (D_800EA520[*D_8004A7C4] == 1) {
            a2 = D_8018E998[arg0] + 1;
        } else {
            a2 = D_8018E998[arg0] + 2;
        }
        if (func_80170584(arg0, a2)) {
            if (func_80170464(arg0, a2)) {
                if (func_80018A44(0x10) >= D_80187578[idx].unkC) {
                    if (D_800EA520[*D_8004A7C4] == 1) {
                        func_801720D8(arg0);
                    } else {
                        func_801721CC(arg0);
                    }
                    D_800EA520[*D_8004A7C4] = 0;
                }
            } else {
                if (func_80018A44(0x10) < D_80187578[idx].unkC) {
                    if (D_800EA520[*D_8004A7C4] == 1) {
                        func_801720D8(arg0);
                    } else {
                        func_801721CC(arg0);
                    }
                    D_800EA520[*D_8004A7C4] = 3;
                }
            }
        } else {
            if (func_80018A44(0x10) < D_80187578[idx].unk14) {
                if (D_800EA520[*D_8004A7C4] == 1) {
                    func_801720D8(arg0);
                } else {
                    func_801721CC(arg0);
                }
                D_800EA520[*D_8004A7C4] = 3;
            }
        }
        break;
    case 3:
        a3 = D_8018E998[arg0] + 2;
        if (a3 > 0x51) {
            a3 = 0x51;
        }
        t0 = func_80172B10(arg0, a3);
        a2 = D_8018E998[arg0] + 1;
        if (a2 > 0x51) {
            a2 = 0x51;
        }
        t1 = func_80172B10(arg0, a2);
        switch (t0) {
        case 4: case 5: case 8: case 9: case 10: case 12: case 13: case 14:
        case 19: case 20: case 21: case 22: case 24:
            break;
        default:
            if (func_8017068C(arg0, a3) == 0x29A) {
                func_801721CC(arg0);
                D_800EA520[*D_8004A7C4] = 0;
                return;
            }
            break;
        }
        switch (t1) {
        case 4: case 5: case 8: case 9: case 10: case 12: case 13: case 14:
        case 19: case 20: case 21: case 22: case 24:
            break;
        default:
            if (func_8017068C(arg0, a2) == 0x29A) {
                func_801720D8(arg0);
                D_800EA520[*D_8004A7C4] = 0;
                return;
            }
            break;
        }
        switch (t0) {
        case 8: case 9: case 12:
            D_800EA520[*D_8004A7C4] = 5;
            return;
        }
        switch (t1) {
        case 8: case 9: case 12:
            D_800EA520[*D_8004A7C4] = 4;
        }
        break;
    case 4:
    case 5:
        if (D_800EA520[*D_8004A7C4] == 4) {
            a2 = D_8018E998[arg0] + 1;
        } else {
            a2 = D_8018E998[arg0] + 2;
        }
        if (func_80170584(arg0, a2) && func_80170464(arg0, a2)) {
            if (D_800EA520[*D_8004A7C4] == 4) {
                func_801720D8(arg0);
            } else {
                func_801721CC(arg0);
            }
            D_800EA520[*D_8004A7C4] = 0;
        }
        break;
    }
}
