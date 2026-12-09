#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern void func_80180468(void);
extern void func_80180AE0(void);
extern void func_80180C08(void);
extern void func_8018124C(void);
extern void func_801813FC(void);
extern void func_80181AEC(void);
extern void func_80181C00(void);
extern void func_80181D00(void);
extern void func_80181DF8(void);
void func_80180360(void) {
    switch (D_800E98E0[*D_8004A7C4]) {
    case 0: func_80180468(); break;
    case 1: func_80180AE0(); break;
    case 2: func_80180C08(); break;
    case 3: func_8018124C(); break;
    case 4: func_801813FC(); break;
    case 5: func_80181AEC(); break;
    case 6: func_80181C00(); break;
    case 7: func_80181D00(); break;
    case 8: func_80181DF8(); break;
    }
}
