#include "common.h"

typedef struct { u16 held; u16 pressed; u8 pad[0x24]; } Cont8017EE4C;
typedef struct {
    u8 pad0[0x20];
    f32 unk20;
    f32 unk24;
    u8 pad28[0x5A - 0x28];
    u16 unk5A;
    u8 pad5C[0xBA - 0x5C];
    u16 unkBA;
} Obj8017E64C;
typedef struct { void *p[3]; } Tbl3;

extern Cont8017EE4C D_80048F20;
extern s32 *D_8004A7C4;
extern s32 D_800BE4F0;
extern s32 D_800D6B68;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E98E0[];
extern Tbl3 D_80189580;
extern Tbl3 D_8018958C;
extern Tbl3 D_80189598;
extern u8 D_80189680[];
extern u8 D_801896A0[];
extern u8 D_801896C0[];
extern u8 D_801896E0[];
extern u8 D_8018EDC0;
extern s32 D_8018EDC4;
void func_8000A5FC(s32, void *, s32, u32, s32);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800ACBDC(s32);
void func_800AD1A0(void);
void func_800AFA14(void);
void func_800B1434(void);
void func_800B1F68(s32, void *);
Obj8017E64C *func_8015C740(s32, void *);
void func_8017EE4C(s32);

void func_8017EDE0(s32 a) {
    D_800E98E0[*D_8004A7C4] = 10;
    func_8000B6BC(10);
    D_800DF150[*D_8004A7C4] = func_8017EE4C;
    func_800AFA14();
}

void func_8017EE4C(s32 arg0) {
    if (D_8018EDC0 == 0) {
        if (!(D_80048F20.held & 0xF00)) {
            D_800E98E0[*D_8004A7C4] = 0;
        }
        if (D_800E98E0[*D_8004A7C4] != 0) {
            D_800E98E0[*D_8004A7C4]--;
        } else if (D_80048F20.pressed & 0x9000) {
            func_800A7678(0xED);
            D_800D6B68 = D_800BE4F0;
            D_800BE4F0 = 0x1C;
            D_8018EDC0 = 1;
        } else if (D_80048F20.pressed & 0x4000) {
            func_800A7678(0x2B);
            D_800D6B68 = D_800BE4F0;
            D_800BE4F0 = 0xA;
            D_8018EDC0 = 1;
        } else if (D_80048F20.held & 0x100) {
            func_800A7678(0x113);
            D_8018EDC4++;
            if (D_8018EDC4 == 3) {
                D_8018EDC4 = 0;
            }
            D_800E98E0[*D_8004A7C4] = 5;
        } else if (D_80048F20.held & 0x200) {
            func_800A7678(0x113);
            D_8018EDC4--;
            if (D_8018EDC4 < 0) {
                D_8018EDC4 = 2;
            }
            D_800E98E0[*D_8004A7C4] = 5;
        }
    }
}

void func_8017F008(s32 arg0) {
    Obj8017E64C *v;

    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    func_8015C740(arg0, D_80189680);
    v = func_8015C740(arg0, D_80189680);
    v->unk20 = 160.0f;
    v->unk5A |= 1;
    v->unkBA |= 1;
    v->unk24 = 10.0f;
    func_8015C740(arg0, D_801896A0);
    func_8015C740(arg0, D_801896C0);
    func_8015C740(arg0, D_801896E0);
    func_800AFA14();
}

void func_8017F110(s32 arg0) {
    s32 prev;
    s32 pad;
    Tbl3 tblA;
    Tbl3 tblB;
    Tbl3 tblC;

    tblA = D_80189580;
    tblB = D_8018958C;
    tblC = D_80189598;
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    prev = 3;
    while (1) {
        if (prev != D_8018EDC4) {
            prev = D_8018EDC4;
            func_800ACBDC(arg0);
            func_8015C740(arg0, tblA.p[prev]);
            func_8015C740(arg0, tblB.p[prev]);
            func_8015C740(arg0, tblC.p[prev]);
        }
        func_8000B6BC(1);
    }
}
