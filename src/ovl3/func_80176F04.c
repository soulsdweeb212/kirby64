#include "common.h"

typedef struct { f32 x, y, z; } V3_80176F04;
typedef struct { s32 a, b, c, d; } V4_80176F04;
typedef struct { u8 pad[0x20]; f32 unk20; f32 unk24; } Obj_80176F04;
void func_8000A5FC(s32, void *, s32, s32, s32);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AFA14(void);
void func_800B1F68(s32, void *);
Obj_80176F04 *func_8015C740(s32, void *);
s32 func_80171768(s32);
void func_80176EC8(Obj_80176F04 *, V3_80176F04 *);
void func_800AD1A0(void);
void func_800B1434(void);
extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern V3_80176F04 D_80187410;
extern V3_80176F04 D_8018741C;
extern V3_80176F04 D_80187428;
extern V3_80176F04 D_80187434;
extern V3_80176F04 D_80187440;
extern V4_80176F04 D_8018744C;
extern s32 D_801877B8;
extern f32 D_801877D8[][2];

void func_80176F04(s32 arg0, s32 arg1) {
    Obj_80176F04 *obj;
    f32 *pos;
    V3_80176F04 p0 = D_80187410;
    V3_80176F04 p1 = D_8018741C;
    V3_80176F04 p2 = D_80187428;
    V3_80176F04 p3 = D_80187434;
    V3_80176F04 p4 = D_80187440;
    V4_80176F04 unused = D_8018744C;

    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DEF90[*D_8004A7C4] = 0;
    func_8000A5FC(arg0, func_800AD1A0, 10, 0x80000000, 10);
    if (func_80171768(arg1) == 0) {
        func_800A7678(0x231);
    } else {
        func_800A7678(0x233);
    }
    obj = func_8015C740(arg0, &D_801877B8);
    pos = D_801877D8[arg1];
    obj->unk20 = pos[0];
    obj->unk24 = pos[1];
    func_80176EC8(obj, &p0);
    func_8000B6BC(2);
    func_80176EC8(obj, &p1);
    func_8000B6BC(2);
    func_80176EC8(obj, &p2);
    func_8000B6BC(2);
    func_80176EC8(obj, &p3);
    func_8000B6BC(2);
    func_80176EC8(obj, &p4);
    func_800AFA14();
}
