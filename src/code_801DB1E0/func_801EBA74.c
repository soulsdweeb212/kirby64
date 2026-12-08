#include "common.h"

typedef struct {
    u8 pad[0x80];
    s32 f80;
} Obj801EBA74;
extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern Obj801EBA74 *D_800E1B50[];
extern s32 D_800E6310[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
extern void func_800B68AC(void);
extern void func_801EBC28(void);
extern void func_8000B6BC(s32);
extern void func_800AFA14(void);
extern void func_800AFBB4(s32);
extern void func_800B19F4(s32, s32);
extern void func_800B33F4(void);
extern void func_800F98EC(void *, f32);
extern void func_800FF0A8(s32);

void func_801EBA74(s32 arg0) {
    Obj801EBA74 *obj;
    f32 speed;

    obj = D_800E1B50[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = func_801EBC28;
    D_800DEF90[*D_8004A7C4] = func_800B68AC;
    func_800AFBB4(0);
    func_800FF0A8(obj->f80);
    D_800D7098[D_800E98E0[*D_8004A7C4]] = *D_8004A7C4;
    if (D_800E98E0[*D_8004A7C4]) {
        D_800E6A10[*D_8004A7C4] = 1.0f;
    } else {
        D_800E6A10[*D_8004A7C4] = -1.0f;
    }
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 20.0f;
    while (D_800E6310[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    speed = -D_800E6A10[*D_8004A7C4] * 160.0f;
    func_800F98EC((void *)*D_8004A7C4, speed);
    func_800B33F4();
    func_800B19F4(0x7D, *D_8004A7C4);
    func_800AFA14();
}
