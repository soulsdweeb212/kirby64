#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[];
extern void func_801831E0(void);
extern void func_80183AFC(void);
extern void func_80183C54(s32, s32, s32);
extern void func_80185608(void);
extern void func_801857C4(void);
extern void func_8018590C(void);
extern void func_80185A4C(void);
extern void func_801853E0(s32, s32);
extern void func_801843A0(s32, s32);
extern void func_80184888(void);
extern void func_80184BA0(void);
extern void func_80184EC0(void);
extern void func_80185150(void);
void func_801830A0(s32 arg0) {
    switch (D_800E98E0[*D_8004A7C4]) {
    case 0: func_801831E0(); break;
    case 1: func_80183AFC(); break;
    case 2: func_80183C54(arg0, D_800E9AA0[*D_8004A7C4], D_800E9C60[*D_8004A7C4]); break;
    case 5: func_80185608(); break;
    case 6: func_801857C4(); break;
    case 7: func_8018590C(); break;
    case 8: func_80185A4C(); break;
    case 3: func_801853E0(arg0, D_800E9C60[*D_8004A7C4]); break;
    case 4: func_801843A0(arg0, D_800E9C60[*D_8004A7C4]); break;
    case 10: func_80184888(); break;
    case 9: func_80184BA0(); break;
    case 11: func_80184EC0(); break;
    case 12: func_80185150(); break;
    }
}
