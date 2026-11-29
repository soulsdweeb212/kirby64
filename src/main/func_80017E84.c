#include "common.h"

typedef struct { u8 unk0; u8 pad[0x13]; } S_8004A7F8;
typedef struct { u8 unk0; u8 unk1; u8 unk2; u8 unk3; } S_8003DCA8;
extern S_8004A7F8 D_8004A7F8[];
extern S_8003DCA8 D_8003DCA8;
void func_80017B6C(void *, s32, s32);
void func_80017C7C(void *, s32, s32);
void func_80017DB0(s32);

void func_80017E84(void *arg0, s32 arg1) {
    s32 i;
    u32 a;
    u32 b;

    a = *(u32 *)((u8 *)arg0 + 0x30);
    i = 0;
    b = *(u32 *)((u8 *)arg0 + 0x38);
    while (a != 0) {
        if (a & 1) {
            if (b & 1) {
                if (D_8003DCA8.unk3 == D_8004A7F8[i].unk0) {
                    func_80017DB0(i);
                } else {
                    func_80017C7C(arg0, i, arg1);
                }
            } else {
                func_80017B6C(arg0, i, arg1);
            }
        }
        a >>= 1;
        b >>= 1;
        i++;
    }
}
