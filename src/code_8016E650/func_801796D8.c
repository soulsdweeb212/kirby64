#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Entry7178;
typedef struct {
    Entry7178 entries[4];
    s32 unk40;
    s32 unk44;
    s32 unk48[4];
    s32 unk58[4];
} S7178;
typedef struct {
    u8 pad0[0x28];
    u16 unk28;
    u16 unk2A;
    u16 unk2C;
    u8 pad2E[0x58 - 0x2E];
} SaveC9F8;
extern s32 D_800D6B88;
extern u8 D_800D6BB9;
extern u8 D_800D6BBA;
extern u8 D_800D6BBB;
extern S7178 D_800D7178;
extern SaveC9F8 D_800EC9F8[];
extern u8 D_8018ECE0;
extern u8 D_8018ECF8;
extern u8 D_8018ECF9;
void func_800B9C50(s32);
s32 func_8015CCA8(s32);
s32 func_801795BC(void);
s32 func_8017962C(void);

#define AT(off, field) (*(s32 *)((u8 *)&D_800D7178.field + (off)))

void func_801796D8(void) {
    s32 off;
    s32 i;

    D_8018ECE0 = 0;
    D_8018ECF9 = 0;
    D_8018ECF8 = 0;
    for (i = 0, off = 0; i < 4; i++, off += 4) {
        if (D_800D7178.entries[i].unkC == 0) {
            if (AT(off, unk48) < 20) {
                AT(off, unk48)++;
            }
        }
        if (D_800D7178.entries[i].unk0 == 0) {
            switch (D_800D7178.unk44) {
            case 29:
                if (AT(off, unk58) < D_800EC9F8[D_800D6B88].unk28) {
                    D_800EC9F8[D_800D6B88].unk28 = AT(off, unk58);
                    func_800B9C50(D_800D6B88);
                    D_8018ECF9 = 1;
                }
                break;
            case 31:
                if (D_800EC9F8[D_800D6B88].unk2A < AT(off, unk58)) {
                    D_800EC9F8[D_800D6B88].unk2A = AT(off, unk58);
                    func_800B9C50(D_800D6B88);
                    D_8018ECF9 = 1;
                }
                break;
            case 30:
                if (D_800D7178.unk58[0] < D_800EC9F8[D_800D6B88].unk2C && D_800D7178.entries[i].unkC == 0) {
                    D_800EC9F8[D_800D6B88].unk2C = D_800D7178.unk58[0];
                    func_800B9C50(D_800D6B88);
                    D_8018ECF9 = 1;
                }
                break;
            }
        }
    }
    switch (D_800D7178.unk44) {
    case 29:
        if (func_8017962C() != 0 && func_801795BC() != 0 && D_800D7178.unk40 < 3 &&
            func_8015CCA8(29) == D_800D7178.unk40) {
            D_800D6BB9++;
            func_800B9C50(D_800D6B88);
        }
        break;
    case 31:
        if (func_8017962C() != 0 && func_801795BC() != 0 && D_800D7178.unk40 < 3 &&
            func_8015CCA8(31) == D_800D7178.unk40) {
            D_800D6BBA++;
            func_800B9C50(D_800D6B88);
        }
        break;
    case 30:
        if (func_8017962C() != 0 && func_801795BC() != 0 && D_800D7178.unk40 < 3 &&
            func_8015CCA8(30) == D_800D7178.unk40) {
            D_800D6BBB++;
            func_800B9C50(D_800D6B88);
        }
        break;
    }
}
