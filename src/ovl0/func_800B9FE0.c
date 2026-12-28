#include "common.h"
#define TRUE 1
typedef struct { f32 limit; f32 scale; } RandTbl;
typedef struct { u8 pad[0x2E]; u8 bits[0x2A]; } Slot58;

extern RandTbl D_800D515C[];
extern s32 D_800D6B90;
extern u8 D_800D6C10[];
extern Slot58 D_800EC9F8[];
s32 func_80018A44(s32);
void func_800B8FC8(s32);
void func_800B891C(s32);

s32 func_800B9FE0(s32 arg0) {
    s32 i;
    s32 count;
    s32 a;
    s32 sel;
    u8 tmp;
    u8 buf[0x58];
    RandTbl *t;

    count = 0;
    for (i = 0; i != 0x51; i++) {
        buf[i] = 0xFF;
        if (D_800D6C10[i] == 0) {
            if ((i == 0 || i == 1) && D_800D6B90 <= 0) continue;
            if (i == 2 && D_800D6B90 < 2) continue;
            if (i == 3 && D_800D6B90 < 3) continue;
            if (i == 4 && D_800D6B90 < 4) continue;
            if ((i == 5 || i == 6) && D_800D6B90 < 5) continue;
            if (i == 7 && D_800D6B90 < 6) continue;
            if (i == 8 && D_800D6B90 < 7) continue;
            buf[count++] = i;
        }
    }
    if (count == 0) {
        return 0;
    }
    t = D_800D515C;
    while (TRUE) {
        if (count >= (s32)t->limit) {
            break;
        }
        t++;
    }
    count = (f32)count + (f32)count * t->scale;
    if (t->scale != 0.0f) {
        count++;
    }
    for (i = 0; i != 22; i++) {
        a = func_80018A44(count);
        sel = func_80018A44(count);
        tmp = buf[a];
        buf[a] = buf[sel];
        buf[sel] = tmp;
    }
    sel = buf[func_80018A44(count)];
    if (sel == 0xFF) {
        return 0;
    }
    D_800D6C10[sel] = 1;
    D_800EC9F8[arg0].bits[sel / 4] |= 1 << ((sel % 4) * 2);
    func_800B8FC8(arg0);
    func_800B891C(arg0);
    return sel + 1;
}
