#include "common.h"

void func_800B1900(u16);
s32 func_800B3158(void);
s32 func_800B35F0(void);
void func_800B369C(void);
void func_800B4640(void);
s32 func_800B4864(void);
void func_800F8E6C(s32, f32 *);
void func_8019D958(u16);
extern s32 *D_8004A7C4;
extern u8 D_800D6C90[];
extern s32 D_800DE350[];
extern f32 D_800E5510[];
extern f32 D_800E56D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern u8 D_800E76C0[];
extern s32 D_800EBBE0[];
extern s32 D_800EBDA0[];
extern s32 D_800EBF60[];
extern s32 D_800EC120[];

#define AT(arr, off) (*(f32 *)((u8 *)(arr) + (off)))

void func_8021E5DC(s32 arg0) {
    f32 sp1C;
    f32 *p;
    s32 id;

    func_800B4864();
    if (D_800E6BD0[*D_8004A7C4] != D_800E6D90[*D_8004A7C4]) {
        s32 off;
        func_800B35F0();
        off = *D_8004A7C4 * 4;
        p = &AT(D_800E64D0, off);
        sp1C = *p;
        *p += AT(D_800E5510, off) + AT(D_800E56D0, off);
        func_800F8E6C(arg0, p);
        D_800E64D0[*D_8004A7C4] = sp1C;
        func_800B4640();
        func_800B369C();
    }
    if (func_800B3158() == 0) {
        id = D_800EBBE0[*D_8004A7C4];
        if (id != -1) {
            func_800B1900(id);
        }
        id = D_800EBDA0[*D_8004A7C4];
        if (id != -1) {
            func_800B1900(id);
        }
        id = D_800EBF60[*D_8004A7C4];
        if (id != -1) {
            func_800B1900(id);
        }
        id = D_800EC120[*D_8004A7C4];
        if (id != -1 && D_800DE350[id] != 0) {
            func_8019D958(id);
        }
        if (D_800E76C0[*D_8004A7C4] < 0x40) {
            D_800D6C90[D_800E76C0[*D_8004A7C4]] &= 0x80;
        }
        func_800B1900(*D_8004A7C4);
    }
}
