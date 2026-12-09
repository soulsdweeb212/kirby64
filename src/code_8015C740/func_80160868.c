#include "common.h"

extern s32 D_8018E030[];
extern s32 D_800EA520[];

s32 func_80160810(s32 a);

s32 func_80160868(s32 a) {
    switch (D_800EA520[D_8018E030[a]]) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 6:
    case 7:
        return 1;
    }
    return 0;
}
