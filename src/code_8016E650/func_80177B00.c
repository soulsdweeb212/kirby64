#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[], D_800E9E20[];
extern void func_80177C64(s32);
extern void func_80178140(s32);
extern void func_801783B8(s32);
extern void func_80178450(s32);
extern void func_80178690(s32, s32, s32, s32);
extern void func_8017890C(s32, s32, s32);
extern void func_80178AAC(s32, s32, s32);
extern void func_80178BEC(s32, s32);
extern void func_80178CD0(s32);
extern void func_80178DB0(s32);
extern void func_80179264(s32);
extern void func_80178220(s32, s32);

void func_80177B00(s32 arg0) {
    switch (D_800E98E0[*D_8004A7C4]) {
    case 0: func_80177C64(arg0); break;
    case 1: func_80178140(arg0); break;
    case 2: func_801783B8(arg0); break;
    case 3: func_80178450(arg0); break;
    case 4: func_80178690(arg0, D_800E9AA0[*D_8004A7C4], D_800E9C60[*D_8004A7C4], D_800E9E20[*D_8004A7C4]); break;
    case 5: func_8017890C(arg0, D_800E9AA0[*D_8004A7C4], D_800E9C60[*D_8004A7C4]); break;
    case 6: func_80178AAC(arg0, D_800E9AA0[*D_8004A7C4], D_800E9C60[*D_8004A7C4]); break;
    case 7: func_80178BEC(arg0, D_800E9AA0[*D_8004A7C4]); break;
    case 8: func_80178CD0(arg0); break;
    case 9: func_80178DB0(arg0); break;
    case 10: func_80179264(arg0); break;
    case 11: func_80178220(arg0, D_800E9AA0[*D_8004A7C4]); break;
    }
}
