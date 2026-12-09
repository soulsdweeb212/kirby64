#include "common.h"

typedef struct { s32 w[10]; } Tbl;
extern Tbl D_80189CE8;
extern s32 *func_8015C740(s32, s32);
s32 *func_801815BC(s32 a0, s32 a1, f32 a2, f32 a3);

extern s32 D_800D6B50;
void func_80181FD8(void);

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern void func_80182414(void);
extern void func_801825E8(void);
extern void func_80182700(void);
extern void func_80182804(s32, s32);
extern void func_8018293C(void);
extern void func_80182A1C(void);
void func_80182360(s32 a0) {
    s32 i = *D_8004A7C4 * 4;
    switch (*(s32 *)((u8 *)D_800E98E0 + i)) {
    case 0: func_80182414(); break;
    case 1: func_801825E8(); break;
    case 2: func_80182700(); break;
    case 3: func_80182804(a0, *(s32 *)((u8 *)D_800E9AA0 + i)); break;
    case 4: func_8018293C(); break;
    case 5: func_80182A1C(); break;
    }
}
