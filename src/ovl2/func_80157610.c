#include "common.h"

typedef struct { u8 pad[0x20]; f32 x; f32 y; } Obj_80157610;
typedef struct { s32 x, y; } Pos_80157610;
void func_8000A5FC(s32, void *, s32, s32, s32);
void func_8000B6BC(s32);
void func_800AFBB4(s32, s32 *);
void func_800B1F68(s32, void *);
Obj_80157610 *func_8015C740(s32, void *);
void func_800AD1A0(void);
void func_800B1434(void);
extern s32 *D_8004A7C4;
extern s32 D_800D6B88;
extern s32 D_800DEC10[];
extern s32 D_8015B4FC;
extern Pos_80157610 D_8015B51C[];
extern s32 D_8015B54C;
extern Pos_80157610 D_8015B56C[];
extern s32 D_8015B5F4;
extern Pos_80157610 D_8015B614[];
extern s32 D_8015B62C;
extern Pos_80157610 D_8015B64C[];
extern s32 D_8015C6DC;

void dummy_pad(s32 *p) { p[0] = 0; p[1] = 0; p[2] = 0; }

void func_80157610(s32 arg0, s32 arg1) {
    Obj_80157610 *obj;
    Pos_80157610 *pos;

    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    obj = func_8015C740(arg0, &D_8015B5F4);
    pos = &D_8015B614[arg1];
    obj->x = pos->x;
    obj->y = pos->y;
    obj = func_8015C740(arg0, &D_8015B62C);
    pos = &D_8015B64C[arg1];
    obj->x = pos->x;
    obj->y = pos->y;
    obj = func_8015C740(arg0, &D_8015B4FC);
    pos = &D_8015B51C[arg1];
    obj->x = pos[0].x;
    obj->y = pos[0].y;
    obj = func_8015C740(arg0, &D_8015B4FC);
    obj->x = pos[3].x;
    obj->y = pos[3].y;
    obj = func_8015C740(arg0, &D_8015B54C);
    pos = &D_8015B56C[arg1];
    obj->x = pos->x;
    obj->y = pos->y;
    while (1) {
        if (arg1 == D_800D6B88 && D_8015C6DC == 2) {
            func_800AFBB4(1, D_8004A7C4);
        } else {
            func_800AFBB4(0, D_8004A7C4);
        }
        func_8000B6BC(1);
    }
}
