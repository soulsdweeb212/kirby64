#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern void func_8017B018(s32 a, s32 b);
extern void func_8017B35C(void);
extern void func_8017B848(s32 a, s32 b);
extern void func_8017BA34(s32 a, s32 b, s32 c);
extern void func_8017BED8(void);
extern void func_8017C34C(void);
extern void func_8017C4CC(void);
extern void func_8017B560(void);
extern void func_8017B6B4(void);
extern void func_8017C084(void);
extern void func_8017C1FC(void);

void func_80179E00(s32 arg0) {
    switch (D_800E98E0[*D_8004A7C4]) {
    case 0: func_8017B018(arg0, D_800E9AA0[*D_8004A7C4]); break;
    case 3: func_8017B35C(); break;
    case 4: func_8017B848(arg0, D_800E9AA0[*D_8004A7C4]); break;
    case 5: func_8017BA34(arg0, D_800E9AA0[*D_8004A7C4], D_800E9C60[*D_8004A7C4]); break;
    case 6: func_8017BED8(); break;
    case 7: func_8017C34C(); break;
    case 8: func_8017C4CC(); break;
    case 9: func_8017B560(); break;
    case 10: func_8017B6B4(); break;
    case 11: func_8017C084(); break;
    case 12: func_8017C1FC(); break;
    case 1:
    case 2: break;
    }
}
