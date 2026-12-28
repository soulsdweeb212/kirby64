#include "common.h"

typedef struct Obj
{
    u8 pad0[0x3A];
    s8 unk3A;
    u8 pad3B[8];
    u8 unk43;
    u8 pad44[0x48];
    s32 unk8C;
} Obj;
typedef struct Buf
{
    s16 unk0;
    u8 unk2;
    u8 unk3;
    u8 pad4[8];
    s32 unkC;
    u8 pad10[0xC];
} Buf;
typedef struct Game
{
    u8 pad0[4];
    u8 unk4;
    u8 pad5[0xAD];
    s16 unkB2;
} Game;
extern s32 *D_8004A7C4;
extern s32 D_800DE510[];
extern s32 D_800E0D50[];
extern Obj *D_800E1B50[];
extern u32 D_800E8220[];
extern s32 D_800E83E0[];
extern Game D_8012E7C0;
extern u8 func_801ACF84[];
extern void func_801A7000(void);
s32 func_801A07C4(void);
s32 func_80110B00(Buf *);
s32 func_80110FD4(Buf *);
s32 func_80110150(Buf *);
void func_800B1EC8(s32, void *);

s32 func_801A04B8(void)
{
    s32 v;
    Obj *obj;
    Buf buf;

    obj = D_800E1B50[*D_8004A7C4];
    if (obj->unk8C == 0)
    {
        return 0;
    }
    v = D_800E0D50[*D_8004A7C4];
    if (v != 0 && D_800E0D50[v] == 0 && D_800E8220[v] == 1)
    {
        return func_801A07C4();
    }
    if (v == 0)
    {
        return func_801A07C4();
    }
    if (func_80110B00(&buf))
    {
        D_800E83E0[*D_8004A7C4] = buf.unk2;
        obj->unk43 = buf.unk3;
        obj->unk3A = buf.unkC;
    }
    else if (func_80110FD4(&buf))
    {
        D_800E83E0[*D_8004A7C4] = buf.unk2;
        obj->unk43 = buf.unk3;
        obj->unk3A = buf.unkC;
    }
    else if (func_80110150(&buf))
    {
        D_800E83E0[*D_8004A7C4] = buf.unk2;
        obj->unk43 = buf.unk3;
        obj->unk3A = buf.unkC;
    }
    else
    {
        D_800E83E0[*D_8004A7C4] = 0;
        obj->unk43 = 0;
        obj->unk3A = -1;
    }
    switch (D_800E83E0[*D_8004A7C4])
    {
        case 1:
        case 2:
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801ACF84);
            return 1;
        case 3:
            D_800E8220[*D_8004A7C4] = 0;
            if (buf.unkC != -1)
            {
                D_800E0D50[*D_8004A7C4] = buf.unkC;
            }
            D_8012E7C0.unkB2++;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A7000);
            return 1;
        case 4:
            if (D_8012E7C0.unk4 == 0)
            {
                D_800E8220[*D_8004A7C4] = 1;
                D_8012E7C0.unk4 = 2;
                if (buf.unkC != -1)
                {
                    D_800E0D50[*D_8004A7C4] = buf.unkC;
                }
                func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A7000);
                return 1;
            }
            return 0;
        default:
            return 0;
    }
}
