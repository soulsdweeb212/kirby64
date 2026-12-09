#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[], D_800E9E20[], D_800E9FE0[], D_800EA1A0[];
extern void func_80166B28(void);
extern void func_8016792C(s32, s32);
extern void D_8016CB7C(void);
extern void func_8016B754(s32, s32, s32, s32);
extern void D_8016CFB0(s32, s32);
extern void func_8016E6F0(s32, s32);
extern void func_8016626C(s32, s32);
extern void func_8016BEB0(s32, s32, s32);
extern void func_8016BFF0(s32, s32);
extern void D_8016C28C(s32, s32);
extern void func_8016EAFC(void);
extern void func_8016A774(s32, s32);
extern void D_8016C508(s32, s32);
extern void D_8016C974(s32, s32);
extern void func_8016EF78(void);
extern void func_8016F2F0(void);
extern void func_8016F40C(void);

void func_80165440(s32 arg0) {
    switch (D_800E98E0[*D_8004A7C4]) {
    case 1: func_80166B28(); break;
    case 2:
    case 3:
    case 4:
    case 5: func_8016792C(arg0, D_800E98E0[*D_8004A7C4] - 2); break;
    case 6: D_8016CB7C(); break;
    case 7: func_8016B754(arg0, D_800E9C60[*D_8004A7C4], D_800E9E20[*D_8004A7C4], D_800E9FE0[*D_8004A7C4]); break;
    case 8: D_8016CFB0(arg0, D_800E9FE0[*D_8004A7C4]); break;
    case 9: func_8016E6F0(arg0, D_800E9FE0[*D_8004A7C4]); break;
    case 10: func_8016626C(arg0, D_800E9AA0[*D_8004A7C4]); break;
    case 11: func_8016BEB0(arg0, D_800E9AA0[*D_8004A7C4], D_800E9FE0[*D_8004A7C4]); break;
    case 12: func_8016BFF0(arg0, D_800E9FE0[*D_8004A7C4]); break;
    case 13: D_8016C28C(arg0, D_800E9FE0[*D_8004A7C4]); break;
    case 14: func_8016EAFC(); break;
    case 15: func_8016A774(arg0, D_800EA1A0[*D_8004A7C4]); break;
    case 16: D_8016C508(arg0, D_800E9FE0[*D_8004A7C4]); break;
    case 17: D_8016C974(arg0, D_800E9FE0[*D_8004A7C4]); break;
    case 0: func_8016EF78(); break;
    case 18: func_8016F2F0(); break;
    case 19: func_8016F40C(); break;
    }
}
