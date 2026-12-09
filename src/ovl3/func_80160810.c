#include "common.h"

extern s32 D_8018E030[];
extern s32 D_800EA520[];

s32 func_80160810(s32 a) {
    switch (D_800EA520[D_8018E030[a]]) {
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
    case 11:
    case 12:
    case 13:
        return 0;
    }
    return 1;
}

