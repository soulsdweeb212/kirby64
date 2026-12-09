#include "common.h"

typedef struct { u8 pad[0x20]; f32 unk20, unk24, unk28, unk2C, unk30; u8 pad34[8]; f32 eye[3]; f32 at[3]; f32 up[3]; u8 pad60[0x24]; s32 unk84; } Cam800F6830;
typedef struct { u8 pad[0x3C]; Cam800F6830 *unk3C; } Obj800F6830;
typedef struct { u8 pad[0xA]; u16 unkA; } S801290D8;
typedef struct { u8 r, g, b; u8 pad[9]; } Col800F6830;
extern u16 D_80048F20[];
extern s32 D_800BE4EC, D_800BE4F8, D_800BE544;
extern Col800F6830 D_800D478C[];
extern Obj800F6830 *D_800D6B20;
extern f32 D_800D6E50;
extern u8 D_800D6ED0[];
extern u16 D_800D6F40, D_800D6F42, D_800D6F44;
extern Obj800F6830 *D_800D799C;
extern s32 D_800D7B68;
extern s32 D_800EC2E0[];
extern f32 D_80128700;
extern S801290D8 *D_801290D8;
void func_8000AD88(void);
void lookAtF(f32 (*)[4], f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_8001B008(void *, s16 *, f32, f32, f32, f32, f32);
void func_800340D0(f32 (*)[4], void *, void *);
void func_800A699C(void);
void func_800A6A18(void);
s32 func_800AEA64(s32, s32, s32);
void func_800BB3F0(void);
void func_800BBF60(s32 *);
void func_800F61A0(void);
void func_800F629C(void);
s32 func_800F8560(void);

void func_800F6830(void) {
    f32 mf[4][4];
    Cam800F6830 *cam;
    s16 sp3A;
    Col800F6830 *c;

    D_800D6F40 = D_80048F20[0];
    D_800D6F42 = D_80048F20[1];
    D_800D6F44 = D_80048F20[2];
    if (D_800D7B68 != 0) {
        cam = D_800D799C->unk3C;
        lookAtF(mf, cam->eye[0], cam->eye[1], cam->eye[2], cam->at[0], cam->at[1], cam->at[2], cam->up[0], cam->up[1], cam->up[2]);
        func_8001B008(D_800D6ED0, &sp3A, cam->unk20, cam->unk24, cam->unk28, cam->unk2C, cam->unk30);
        func_800340D0(mf, D_800D6ED0, D_800D6ED0);
    }
    cam = D_800D6B20->unk3C;
    c = &D_800D478C[D_801290D8->unkA];
    cam->unk84 = (c->b << 8) | (c->r << 24) | (c->g << 16) | 0xFF;
    D_800BE4EC++;
    func_800BBF60(&D_800BE4EC);
    if (D_800BE544 >= 0 && D_800BE4F8 == 1 && D_800D6E50 != 0.0f) {
        if (func_800F8560() != 3) {
            if (D_800BE544 == 0) {
                if (D_80048F20[1] & 0x1000) {
                    func_800BB3F0();
                    func_800A699C();
                    D_800BE544 = func_800AEA64(0x27, 0x4A, 0x70);
                    D_800EC2E0[D_800BE544] = 0;
                }
            } else if (D_800BE544 & 0x8000) {
                D_800BE544 = 0;
                func_800A6A18();
            }
        }
    } else if (D_80128700 == (f32)D_800BE544) {
        D_800BE544 = -9999;
    } else if (D_800BE544 < 0) {
        D_800BE544++;
    }
    func_800F61A0();
    func_8000AD88();
    func_800F629C();
}
