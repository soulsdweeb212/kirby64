#include "common.h"

void pad_801533A8(s32 *p) {
    p[0] = 0;
}

typedef struct { s32 a; s32 b; } Pair801533A8;
typedef struct { Pair801533A8 p[6][6]; } Tbl801533A8;

extern s32 *D_8004A7C4;
extern s32 D_800D6B80;
extern s32 D_800D6B98;
extern s32 D_800D6B9C;
extern u8 *D_800DE350[];
extern void *D_800DF150[];
extern s32 D_800E9FE0[];
extern Tbl801533A8 D_8015A4F0;
extern Tbl801533A8 D_8015A610;
extern s32 D_8015C698;
extern s32 D_8015C6AC[];

s32 func_80152220(s32 arg0, u32 arg1);
void func_800B1900(u16);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
s32 func_800AFBB4(s32, s32 *);
void func_800A7678(s32);
void func_8000BBE0(void *);
void func_800A9760(s32);
void func_8000B6BC(s32);
void func_800A9F98(s32, f32);
s32 func_800AA888(s32);
s32 func_80153324(s32 a);
void func_80153AB0(s32 arg0);

void func_801533A8(s32 arg0) {
    Tbl801533A8 sp170 = D_8015A4F0;
    Tbl801533A8 sp50 = D_8015A610;
    s32 i;
    f32 f;

    if (func_80152220(D_800D6B98, arg0) == 0) {
        func_800B1900(*((u16 *) (((u8 *) D_8004A7C4) + 2)));
    }
    D_8015C6AC[arg0] = *D_8004A7C4;
    D_800DF150[*D_8004A7C4] = func_80153AB0;
    if (func_80152220(D_800D6B98, arg0) == 2) {
        if (D_800D6B80 != 0 && arg0 + 1 == D_800D6B9C) {
            func_800A9864(sp170.p[D_800D6B98][arg0].a, 99999, 0x10);
            func_800AA018(sp50.p[D_800D6B98][arg0].a);
        } else {
            func_800A9864(sp170.p[D_800D6B98][arg0].b, 99999, 0x10);
            func_800AA018(sp50.p[D_800D6B98][arg0].b);
        }
    } else {
        func_800A9864(sp170.p[D_800D6B98][arg0].a, 99999, 0x10);
        func_800AA018(sp50.p[D_800D6B98][arg0].a);
    }
    if (arg0 + 1 == D_800E9FE0[D_8015C698]) {
        func_800AECC0(2.0f);
        func_800AED20(2.0f);
    } else {
        func_800AECC0(0.0f);
        func_800AED20(0.0f);
    }
    if (D_800D6B80 != 0) {
        if (arg0 == D_800D6B9C) {
            func_800AFBB4(0, D_8004A7C4);
        }
        i = 0;
        func_800A7678(0xF2);
        while (D_800D6B80 != 0) {
            if (arg0 + 1 == D_800D6B9C) {
                func_8000BBE0(D_800DE350[*D_8004A7C4]);
                if ((i / 2) % 2) {
                    func_800A9760(sp170.p[D_800D6B98][arg0].a);
                } else {
                    func_800A9760(sp170.p[D_800D6B98][arg0].b);
                }
            }
            i++;
            func_8000B6BC(1);
        }
        if (arg0 + 1 == D_800D6B9C) {
            func_8000BBE0(D_800DE350[*D_8004A7C4]);
            func_800A9760(sp170.p[D_800D6B98][arg0].b);
            func_800A9F98(sp50.p[D_800D6B98][arg0].b, *(f32 *) (D_800DE350[*D_8004A7C4] + 0x40));
        }
        func_800A7678(0xF3);
        if (arg0 == D_800D6B9C) {
            func_8000B6BC(10);
            f = 15.0f;
            for (i = 0; i < f; i++) {
                if ((i / 2) % 2) {
                    func_800AFBB4(0, D_8004A7C4);
                } else {
                    func_800AFBB4(1, D_8004A7C4);
                }
                func_8000B6BC(1);
            }
        }
        func_800AFBB4(1, D_8004A7C4);
    }
    i = 0;
    while (1) {
        if (D_800E9FE0[D_8015C698] - 1 == arg0) {
            func_800AECC0(2.0f);
            func_800AED20(2.0f);
        } else {
            func_800AECC0(0.0f);
            func_800AED20(0.0f);
        }
        if (func_80153324(arg0)) {
            f = *(f32 *) (D_800DE350[*D_8004A7C4] + 0x40);
            if ((i / 2) % 2) {
                if (func_800AA888(sp170.p[D_800D6B98][arg0].a) == 0) {
                    func_8000BBE0(D_800DE350[*D_8004A7C4]);
                    func_800A9760(sp170.p[D_800D6B98][arg0].a);
                    func_800A9F98(sp50.p[D_800D6B98][arg0].a, f);
                }
            } else {
                if (func_800AA888(sp170.p[D_800D6B98][arg0].b) == 0) {
                    func_8000BBE0(D_800DE350[*D_8004A7C4]);
                    func_800A9760(sp170.p[D_800D6B98][arg0].b);
                    func_800A9F98(sp50.p[D_800D6B98][arg0].b, f);
                }
            }
            i++;
        }
        func_8000B6BC(1);
    }
}
