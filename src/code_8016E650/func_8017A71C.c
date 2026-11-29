#include "common.h"

typedef struct {
    u16 unk0;
    u16 unk2;
    u8 pad4[6];
} Ctrl;

extern u32 *D_8004A7C4;
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E98E0[];
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
extern f32 D_800EA6E0[];
extern Ctrl D_80048F20[];
extern s32 D_8018ED04;
extern s32 D_8018ED18[];
extern u8 D_8018ED38[];
extern s32 D_8018ED94[];

void func_800A7678(s32);
s32 func_80179F20(void);
void func_8017A070(void);
void func_8017A1CC(void);
s32 func_8017A588(void);
void func_8017A670(void);
void func_8017C61C(void);
void func_8017C7D8(void);
void func_8017C834(void);

void func_8017A71C(s32 arg0)
{
    s32 i;
    Ctrl *c;

    if (D_800E9C60[*D_8004A7C4] != 0) {
        return;
    }
    if (arg0 == 0) {
        if (D_800E9E20[*D_8004A7C4] != 0) {
            D_800E9E20[*D_8004A7C4]--;
            if (D_800E9E20[*D_8004A7C4] == 0) {
                func_8017A670();
                if (func_80179F20() != 0) {
                    D_8018ED04 = 3;
                    func_8017C834();
                } else {
                    D_8018ED04 = 2;
                    func_8017C7D8();
                }
                D_800E98E0[*D_8004A7C4] = 4;
            }
            return;
        }
        if (D_800E9E20[*D_8004A7C4] == 0 && func_8017A588() != 0) {
            if (func_80179F20() != 0) {
                func_8017A1CC();
                func_8017A070();
                D_800E9E20[*D_8004A7C4] = 30;
            } else {
                func_8017A070();
                D_800E9E20[*D_8004A7C4] = 10;
            }
            return;
        }
        if (D_80048F20[arg0].unk2 & 0x4000) {
            for (i = 0; i < 3; i++) {
                if (D_800E9C60[D_8018ED94[i]] != 0) {
                    return;
                }
            }
            func_800A7678(0x2B);
            func_8017A670();
            D_8018ED04 = 0;
            func_8017C61C();
            D_800E98E0[*D_8004A7C4] = 4;
            return;
        }
    }
    c = &D_80048F20[arg0];
    if (D_800EA1A0[*D_8004A7C4] != 0) {
        return;
    }
    if ((c->unk2 & 0x9000) && D_8018ED38[arg0] == 0) {
        func_800A7678(0xEE);
        D_800EA1A0[*D_8004A7C4] = 1;
        return;
    }
    if (D_8018ED38[arg0] != 0) {
        return;
    }
    if (c->unk0 & 0x100) {
        func_800A7678(0x114);
        D_800E9FE0[*D_8004A7C4] = D_8018ED18[arg0];
        switch (D_8018ED18[arg0]) {
            case 0:
                D_8018ED18[arg0] = 1;
                break;
            case 1:
                D_8018ED18[arg0] = 3;
                break;
            case 2:
                D_8018ED18[arg0] = 0;
                break;
            case 3:
                D_8018ED18[arg0] = 2;
                break;
        }
        D_800E98E0[*D_8004A7C4] = 4;
        D_800E9C60[*D_8004A7C4] = 1;
        D_800EA6E0[*D_8004A7C4] = 8.0f;
    } else if (c->unk0 & 0x200) {
        func_800A7678(0x114);
        D_800E9FE0[*D_8004A7C4] = D_8018ED18[arg0];
        switch (D_8018ED18[arg0]) {
            case 0:
                D_8018ED18[arg0] = 2;
                break;
            case 1:
                D_8018ED18[arg0] = 0;
                break;
            case 2:
                D_8018ED18[arg0] = 3;
                break;
            case 3:
                D_8018ED18[arg0] = 1;
                break;
        }
        D_800E98E0[*D_8004A7C4] = 4;
        D_800E9C60[*D_8004A7C4] = 2;
        D_800EA6E0[*D_8004A7C4] = 8.0f;
    }
}
