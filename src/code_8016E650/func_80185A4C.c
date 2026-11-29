#include "common.h"

typedef struct { f32 x, y; } Vec2f;
typedef struct { u8 pad[0x20]; f32 x; f32 y; } Obj;
void func_8000A5FC(s32, void (*)(void), s32, s32, s32);
void func_8000B6BC(s32);
void func_800AD1A0(void);
void func_800AFBB4(s32, s32 *);
void func_800B1434(void);
void func_800B1F68(s32, void (*)(void));
Obj *func_8015C740(s32, void *);
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern Vec2f D_8018A71C[];
extern u8 D_8018ABA0[];
extern f32 D_8018ABC0[];
extern u8 D_8018EE44;

void dummy_pad(s32 *p) {
    p[0] = 0;
    p[1] = 0;
}

void func_80185A4C(s32 arg0) {
    s32 cur;
    Obj *obj;

    cur = D_8018EE44;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0xE, 0x80000000, 0xE);
    obj = func_8015C740(arg0, D_8018ABA0);
    obj->x = D_8018A71C[cur].x + D_8018ABC0[0];
    obj->y = D_8018A71C[cur].y + D_8018ABC0[1];
    while (1) {
        if (D_8018EE44 != cur) {
            cur = D_8018EE44;
            if (D_8018EE44 == 9 || D_8018EE44 == 10 || D_8018EE44 == 11 || D_8018EE44 == 12 ||
                D_8018EE44 == 13 || D_8018EE44 == 14) {
                func_800AFBB4(0, D_8004A7C4);
            } else {
                func_800AFBB4(1, D_8004A7C4);
                obj->x = D_8018A71C[D_8018EE44].x + D_8018ABC0[0];
                obj->y = D_8018A71C[D_8018EE44].y + D_8018ABC0[1];
            }
        }
        func_8000B6BC(1);
    }
}
