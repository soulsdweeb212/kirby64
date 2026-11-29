#include "common.h"

void func_80009628(s32, s32, s32);

void func_8000F754(s32 arg0, u8 arg1, u8 arg2, u8 arg3, u32 arg4) {
    s32 t0 = 0;
    s32 t1 = 0;
    s32 v1 = 0;
    switch (arg1) {
    case 0x12: t0 = 1; break;
    case 0x1A: v1 = 1; break;
    case 0x1B: v1 = 1; t0 = 1; break;
    case 0x1C: t1 = 1; v1 = 1; t0 = 1; break;
    case 0x1D: v1 = 2; break;
    case 0x1E: v1 = 2; t0 = 1; break;
    case 0x1F: v1 = 2; t1 = 1; t0 = 1; break;
    case 0x20: t1 = 1; break;
    }
    switch (arg2) {
    case 0x1A: v1 = 1; break;
    case 0x1D: v1 = 2; break;
    case 0x20: t1 = 1; break;
    }
    if (arg3 == 0x20) t1 = 1;
    if (t0 != 0) {
        func_80009628(arg0, 0x12, 0);
    }
    if (arg4 & 0x4000) {
        if (v1 == 1) func_80009628(arg0, 0x2E, 0);
        else func_80009628(arg0, 0x2D, 0);
    } else if (arg4 & 0x2000) {
        if (v1 == 1) func_80009628(arg0, 0x30, 0);
        else func_80009628(arg0, 0x2F, 0);
    } else if (arg4 & 0x1000) {
        if (v1 == 1) func_80009628(arg0, 0x32, 0);
        else func_80009628(arg0, 0x31, 0);
    } else if (t1 != 0) {
        if (v1 == 1) func_80009628(arg0, 0x2C, 0);
        else func_80009628(arg0, 0x2B, 0);
    } else {
        if (v1 == 1) func_80009628(arg0, 0x2A, 0);
        else func_80009628(arg0, 0x29, 0);
    }
}
