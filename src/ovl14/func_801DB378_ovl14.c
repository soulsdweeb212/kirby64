#include "common.h"

typedef struct { u8 b[4]; } B4;
typedef struct Lnk { struct Lnk *next; char pad[0x54]; B4 v; } Lnk;
typedef struct { char pad[0x80]; Lnk *head; } Own;
void func_8025EA1C(Own *o, B4 *src);

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800D7098[];
extern char func_801E6444[];
void func_800A447C(s32, s32, void *);
void func_800A7678(s32);

void func_801DB378_ovl14(s32 a) {
    if (D_800D7098[5] != 0) {
        D_800D7098[4]++;
        if (D_800D7098[4] > 0x28) {
            func_800A7678(0x1A5);
            D_800D7098[4] = 0;
        }
    } else {
        D_800D7098[4] = 0;
    }
    func_800A447C(D_800DDFD0[*D_8004A7C4], 0xC, func_801E6444 + 0x7C);
}

