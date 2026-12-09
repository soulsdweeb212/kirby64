#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800D6B88;
extern void func_801555F4(s32);
extern void func_80156160(s32);
extern void func_801567BC(s32, s32);
extern void func_801569F0(s32, s32);
extern void func_80156C4C(s32, s32);
extern void func_80157028(s32, s32);
extern void func_801572E4(s32, s32);
extern void func_80157610(s32, s32);
extern void func_80157840(s32, s32);
extern void func_80156560(s32);
extern void func_8015665C(s32);

void func_801553C0(s32 arg0) {
    switch (D_800E9AA0[*D_8004A7C4]) {
    case 0: func_801555F4(arg0); break;
    case 1: func_80156160(arg0); break;
    case 2: func_801567BC(arg0, D_800E9C60[*D_8004A7C4]); break;
    case 4: func_801569F0(arg0, D_800E9C60[*D_8004A7C4]); break;
    case 3: func_80156C4C(arg0, D_800E9C60[*D_8004A7C4]); break;
    case 8: func_80157028(arg0, D_800E9C60[*D_8004A7C4]); break;
    case 9: func_801572E4(arg0, D_800E9C60[*D_8004A7C4]); break;
    case 11: func_80157610(arg0, D_800E9C60[*D_8004A7C4]); break;
    case 16: func_80157840(arg0, D_800D6B88); break;
    case 17: func_80156560(arg0); break;
    case 18: func_8015665C(arg0); break;
    case 5:
    case 6:
    case 7:
    case 10:
    case 12:
    case 13:
    case 14:
    case 15: break;
    }
}
