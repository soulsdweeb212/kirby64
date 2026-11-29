#include "common.h"

typedef struct Node_80157028 { u8 pad0[8]; struct Node_80157028 *next; u8 padC[8]; u8 r, g, b; } Node_80157028;
typedef struct { u8 pad[0x4C]; Node_80157028 *nodes; } Obj_80157028;
typedef struct { s32 a, b; } Pair_80157028;
typedef struct { u16 r, g, b; } Col_80157028;
void func_8000A5FC(Obj_80157028 *, void *, s32, s32, s32);
void func_8000B6BC(s32);
void func_800ACBDC(Obj_80157028 *);
void func_800AFBB4(s32, s32 *);
void func_800B1F68(s32, void *);
s32 func_801555AC(s32);
void func_80156EB0(Obj_80157028 *, s32, s32, s32);
s32 func_80157004(s32);
void func_800AD1A0(void);
void func_800B1434(void);
extern s32 *D_8004A7C4;
extern s32 D_800D6B88;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern Pair_80157028 D_8015ADC4[];
extern Col_80157028 D_8015ADDC[];
extern s32 D_8015C6DC;
extern s32 D_8015C6F8[];

void dummy_pad(s32 *p) { p[0] = 0; }

void func_80157028(Obj_80157028 *arg0, s32 arg1) {
    s32 cur;
    s32 prev;
    Pair_80157028 *pair;
    Node_80157028 *node;
    Col_80157028 *col;
    s32 sel;

    D_8015C6F8[arg1] = *D_8004A7C4;
    prev = func_80157004(arg1);
    D_800DEF90[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x12, 0x80000000, 0x12);
    pair = &D_8015ADC4[arg1];
    func_80156EB0(arg0, prev, pair->a, pair->b);
    while (1) {
        if (arg1 != D_800D6B88 || D_8015C6DC == 0) {
            func_800AFBB4(1, D_8004A7C4);
            if (func_801555AC(arg1) != 0) {
                func_800AFBB4(1, D_8004A7C4);
                cur = func_80157004(arg1);
                if (cur != prev) {
                    prev = cur;
                    func_800ACBDC(arg0);
                    func_80156EB0(arg0, cur, pair->a, pair->b);
                }
                if (func_801555AC(arg1) != 0) {
                    for (node = arg0->nodes; node != NULL; node = node->next) {
                        sel = arg1 == D_800D6B88;
                        col = &D_8015ADDC[sel];
                        node->r = col->r;
                        node->g = col->g;
                        node->b = col->b;
                    }
                }
            } else {
                func_800AFBB4(0, D_8004A7C4);
            }
        } else {
            func_800AFBB4(0, D_8004A7C4);
        }
        func_8000B6BC(1);
    }
}
