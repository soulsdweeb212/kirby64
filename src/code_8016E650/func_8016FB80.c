#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[], D_800EA6E0[];
extern void func_8016FD78(void);
extern void func_80171950(s32, s32);
extern void func_80175A28(void);
extern void func_80175DBC(void);
extern void func_80172C7C(s32, s32, s32, s32);
extern void func_80174044(s32, s32);
extern void func_80174368(s32, s32);
extern void func_8017462C(s32, s32, s32);
extern void func_80174AE0(s32, s32, s32);
extern void func_8017559C(s32, s32, s32);
extern void func_80175E98(void);
extern void func_801758AC(void);
extern void func_80173A38(s32, s32, s32);
extern void func_80176A80(void);
extern void func_80176F04(s32, s32);
extern void func_80176170(void);

void func_8016FB80(s32 arg0) {
    switch (D_800E98E0[*D_8004A7C4]) {
    case 1: func_8016FD78(); break;
    case 3:
    case 4:
    case 5:
    case 6: func_80171950(arg0, D_800E98E0[*D_8004A7C4] - 3); break;
    case 7: func_80175A28(); break;
    case 8: func_80175DBC(); break;
    case 2: func_80172C7C(arg0, D_800E9AA0[*D_8004A7C4], D_800E9C60[*D_8004A7C4], D_800EA6E0[*D_8004A7C4]); break;
    case 9: func_80174044(arg0, D_800E9AA0[*D_8004A7C4]); break;
    case 10: func_80174368(arg0, D_800E9AA0[*D_8004A7C4]); break;
    case 11: func_8017462C(arg0, D_800E9AA0[*D_8004A7C4], D_800E9C60[*D_8004A7C4]); break;
    case 12: func_80174AE0(arg0, D_800E9AA0[*D_8004A7C4], D_800E9C60[*D_8004A7C4]); break;
    case 13: func_8017559C(arg0, D_800E9AA0[*D_8004A7C4], D_800E9C60[*D_8004A7C4]); break;
    case 14: func_80175E98(); break;
    case 15: func_801758AC(); break;
    case 16: func_80173A38(arg0, D_800E9AA0[*D_8004A7C4], D_800E9C60[*D_8004A7C4]); break;
    case 17: func_80176A80(); break;
    case 18: func_80176F04(arg0, D_800E9AA0[*D_8004A7C4]); break;
    case 0: func_80176170(); break;
    }
}
