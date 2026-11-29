#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    void *unk8;
} Unk_80048F4C;

void func_800009E8(void *, void *, void *, s32);
void func_80003ECC(s32);
void func_80003FDC(void);
void func_800041A0(void);
void func_80004250(void);
void func_80004E98(s32);
void func_8002D2F0(void *, s32, s32);
void func_8002D500(void *, s32 *, s32);
extern u8 D_80048A08[];
extern u8 D_80048DC0[];
extern u8 D_80048DC8[];
extern u8 D_80048DE8[];
extern Unk_80048F4C *D_80048F4C;
extern s32 D_80048F50;
extern s32 D_80048F54;
extern s32 D_80048F58;

void func_800051E0(void *arg) {
    s32 msg;
    s32 cnt;

    func_80004250();
    func_800009E8(D_80048DC0, D_80048DE8, D_80048DC8, 7);
    func_8002D2F0(D_80048A08, 1, 0);
    while (1) {
        func_8002D500(D_80048DE8, &msg, 1);
        if (msg == 1) {
            cnt = D_80048F58;
            if (cnt != 0) {
                cnt = D_80048F58 = cnt - 1;
            }
            if (cnt == 0) {
                func_80003ECC(msg);
                D_80048F58 = D_80048F54;
            }
            if (D_80048F50 != 0) {
                func_80003FDC();
                if (D_80048F4C != NULL) {
                    func_800041A0();
                    if (D_80048F4C->unk8 != NULL) {
                        func_8002D2F0(D_80048F4C->unk8, D_80048F4C->unk4, 0);
                    }
                    D_80048F4C = NULL;
                }
            }
        } else {
            func_80004E98(msg);
        }
    }
}
