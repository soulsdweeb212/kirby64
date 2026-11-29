#include "common.h"

void func_80017FEC(void *arg0, s32 *arg1, s32 arg2);
extern s32 D_8004A3D0;
extern s32 D_8004A3D4;
extern s32 D_8004A3D8;
extern s32 D_8004A3DC;

void func_8001806C(void *arg0) {
    func_80017FEC(arg0, &D_8004A3D0, 0);
}

void func_80018094(void *arg0) {
    func_80017FEC(arg0, &D_8004A3D4, 1);
}

void func_800180BC(void *arg0) {
    func_80017FEC(arg0, &D_8004A3D8, 2);
}

void func_800180E4(void *arg0) {
    func_80017FEC(arg0, &D_8004A3DC, 3);
}
