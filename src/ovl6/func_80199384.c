#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE350[];
extern s32 D_800E0D50[];
extern u8 *D_800E1B50[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern u8 D_800E7880[];
extern u8 D_800E78F0[];

void func_8000B6BC(s32);
void func_800AFA14(void);
s32 func_800B30BC(f32, f32, f32);
s32 func_800B3158(void);
s32 func_8019A7E8(f32);
void func_8019D8A0(u16);

typedef struct {
    s32 unk0;
    void (*unk4)(s32);
} Sub88;

void func_80199384(void) {
    u8 *obj;
    Sub88 *sub;
    void (*fn)(s32);
    s32 kind;

    obj = D_800E1B50[*D_8004A7C4];
    if (obj == NULL) {
        return;
    }
    sub = *(Sub88 **)(obj + 0x88);
    if (sub == NULL) {
        return;
    }
    fn = sub->unk4;
    if (fn == (void (*)(s32))-1) {
        return;
    }
    if (fn != NULL) {
        fn(D_800DE350[*D_8004A7C4]);
    }
    switch (D_800E7730[*D_8004A7C4]) {
    case 3:
        kind = D_800E77A0[*D_8004A7C4];
        if (kind == 8) {
            return;
        }
        if (kind == 7 && D_800E7880[*D_8004A7C4] == 2) {
            return;
        }
        if (kind == 0 && D_800E7880[*D_8004A7C4] == 1) {
            return;
        }
        if (kind == 5 && D_800E7880[*D_8004A7C4] == 1) {
            return;
        }
        if (kind == 9 && D_800E7880[*D_8004A7C4] == 1) {
            return;
        }
    case 0:
        kind = D_800E77A0[*D_8004A7C4];
        if (kind >= 0x4E && kind < 0x5D) {
            return;
        }
        if (D_800E0D50[*D_8004A7C4] == 0) {
            return;
        }
        if (D_800E78F0[*D_8004A7C4] & 0x20) {
            return;
        }
        while (1) {
            if (func_800B3158() == 0) {
                func_8019D8A0(((u16 *)D_8004A7C4)[1]);
                func_800AFA14();
            }
            if (func_8019A7E8(1000.0f) != 0 && func_800B30BC(1.2f, 1.3f, 1500.0f) != 0) {
                return;
            }
            func_8000B6BC(1);
        }
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
        break;
    }
}
