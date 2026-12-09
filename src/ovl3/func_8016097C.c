#include "common.h"

extern s32 D_800EA520[];
extern s32 D_8018E030[];

s32 func_8016097C(s32 a) {
    switch (D_800EA520[D_8018E030[a]]) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 7:
    case 12:
        return 1;
    }
    return 0;
}
