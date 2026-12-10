#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern u8 D_8012E7C0[];
void func_8000B6BC(s32);
void func_800AFBB4(s32, s32 *);

s32 func_801A6434();                            /* extern */

void func_801A63BC(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = NULL;
    func_800AFBB4(0, D_8004A7C4);
    if ((*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) != 0) {
        do {
            func_8000B6BC(1);
        } while ((*(s32 *)((u8 *)(D_8012E7C0) + 0xA0)) != 0);
    }
    func_801A6434();
}
