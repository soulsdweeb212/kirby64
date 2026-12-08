#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[], D_800E9AA0[], D_800E9C60[];
extern void *D_800DF150[];
extern u8 func_8018ED50[];
extern s32 D_800D6BAC, D_800D6BB0;
void func_8017E2A0(s32 a0);
void func_8017E64C(void);
void func_8017E754(void);
void func_8017E85C(void);
void func_8017E95C(void);
void func_8000B6BC(s32);
void func_8017E350(void);
void func_8017EDE0(void);
void func_8017F008(void);
void func_8017F110(void);

void func_8017E180(void);

void func_8017E2A0(s32 a0);

void func_8017EA7C(void);

void func_8017ED60(void) {
    switch (D_800E98E0[*D_8004A7C4]) {
    case 0: func_8017EDE0(); break;
    case 1: func_8017F008(); break;
    case 2: func_8017F110(); break;
    }
}
