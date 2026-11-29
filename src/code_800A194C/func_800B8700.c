#include "common.h"

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x40];
} SaveEntry; /* 0x58 */

typedef struct {
    SaveEntry entries[3];
    u8 rest[0xB0];
} SaveData; /* 0x1B8 */

void func_80004D00(s32, void *, s32);
void func_800B8BDC(void);
void func_800B9008(void);
s32 func_800B9068(void);
void func_800B90E0(void);
extern SaveData D_800EC9F8;
extern s32 D_800ECA00;
extern s32 D_800ECA04;
extern SaveData D_800ECBB0;

void func_800B8700(void) {
    s32 i;
    s32 count;

    func_80004D00(0, &D_800EC9F8, 0x118);
    if (func_800B9068() != D_800ECA04) {
        func_800B9008();
    }
    for (i = 0, count = 0; i < 3; i++) {
        if (D_800EC9F8.entries[i].unk14 != 0x99999999) {
            count++;
        }
    }
    D_800ECA00 = count;
    func_800B90E0();
    func_800B8BDC();
    D_800ECBB0 = D_800EC9F8;
}
