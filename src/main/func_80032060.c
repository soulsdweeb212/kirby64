#include "common.h"

typedef struct { u16 type; u8 status; u8 errnum; } ContStatus;
void func_8002F460(void);
void func_8002F4A4(void);
s32 func_8002FA34(void *, ContStatus *);

s32 func_80032060(void *mq) {
    s32 ret = 0;
    u16 type;
    ContStatus sdata;

    func_8002F460();
    ret = func_8002FA34(mq, &sdata);
    type = sdata.type & 0xC000;
    if (ret != 0) {
        ret = 0;
    } else {
        switch (type) {
        case 0x8000:
            ret = 1;
            break;
        case 0xC000:
            ret = 2;
            break;
        default:
            ret = 0;
            break;
        }
    }
    func_8002F4A4();
    return ret;
}
