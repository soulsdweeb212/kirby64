#include "common.h"

typedef struct { s32 a, b; } Pair;
extern void func_8016FF60(Pair *, s32);
extern s32 D_800DFF50[];
extern s32 D_8018E458[];
extern Pair D_80187C34[];

s32 func_801707B0(s32 arg0) {
    Pair sp18;

    func_8016FF60(&sp18, arg0);
    if (D_800DFF50[D_8018E458[arg0]] == D_80187C34[sp18.a].a) {
        return 1;
    }
    return 0;
}
