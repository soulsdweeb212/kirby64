#include "common.h"

typedef struct { s32 a[6]; } MQ;
typedef struct Sched {
    u16 flags;
    s32 unk4;
    void (*update)(struct Sched *);
    s32 unkC;
    void (*draw)(struct Sched *);
} Sched;

void func_80000510(void);
s32 func_80006628(s32);
void func_80006740(void);
s32 func_800067E0(void);
void func_80006854(void);
void func_80007CE8(s32);
s32 func_8002D500(MQ *, void *, s32);
u32 func_800314D0(void);
extern u32 D_8003DCA4;
extern u32 D_8003DCA8;
extern s32 D_80048C64;
extern MQ D_800492C0;
extern u16 D_800492D8;
extern u16 D_800492DA;
extern s32 D_800492DC;
extern MQ D_80049320;
extern MQ D_80049340;
extern s32 D_8004A3F0;
extern s32 D_8004A3F4;
extern u32 D_8004A42C;
extern u32 D_8004A430;
extern u32 D_8004A434;
extern s32 D_8004A450;
extern s32 D_8004A458[2];

void func_800068E4(Sched *s) {
    s32 i;

    D_800492DC = 0;
    while (func_8002D500(&D_80049320, NULL, 0) != -1) {
    }
    while (func_8002D500(&D_80049340, NULL, 0) != -1) {
    }
    while (func_8002D500(&D_800492C0, NULL, 0) != -1) {
    }
    D_8004A3F0 = 0;
    D_8004A3F4 = -1;
    D_8004A450 = 1;
    D_80048C64 = 0;
    for (i = 0; i < 2; i++) {
        D_8004A458[i] = 0;
    }
    if (s->flags & 1) {
        while (TRUE) {
            func_80006854();
            func_80000510();
            for (i = 0; i < D_800492D8; i++) {
                func_8002D500(&D_800492C0, NULL, 1);
            }
            while (func_8002D500(&D_800492C0, NULL, 0) != -1) {
            }
            D_8004A42C = func_800314D0();
            s->update(s);
            D_8003DCA4++;
            D_8004A430 = (func_800314D0() - D_8004A42C) / 2971;
            if (func_800067E0() != 0) {
                break;
            }
            if (D_8003DCA4 % D_800492DA == 0) {
                func_80006628(0);
                D_8004A42C = func_800314D0();
                s->draw(s);
                D_8003DCA8++;
                D_8004A434 = (func_800314D0() - D_8004A42C) / 2971;
                if (func_800067E0() != 0) {
                    break;
                }
            }
        }
    } else {
        while (TRUE) {
            func_80006854();
            func_80000510();
            for (i = 0; i < D_800492D8; i++) {
                func_8002D500(&D_800492C0, NULL, 1);
            }
            while (func_8002D500(&D_800492C0, NULL, 0) != -1) {
            }
            D_8004A42C = func_800314D0();
            s->update(s);
            D_8003DCA4++;
            D_8004A430 = (func_800314D0() - D_8004A42C) / 2971;
            if (func_800067E0() != 0) {
                break;
            }
            if (D_8003DCA4 % D_800492DA == 0 && func_80006628(1) != 0) {
                D_8004A42C = func_800314D0();
                s->draw(s);
                D_8003DCA8++;
                D_8004A434 = (func_800314D0() - D_8004A42C) / 2971;
                if (func_800067E0() != 0) {
                    break;
                }
            }
        }
    }
    func_80006740();
    while (func_8002D500(&D_80049320, NULL, 0) != -1) {
    }
    while (func_8002D500(&D_80049340, NULL, 0) != -1) {
    }
    while (func_8002D500(&D_800492C0, NULL, 0) != -1) {
    }
    func_80007CE8(0);
    D_800492DC = 2;
}
