#include "common.h"

void func_80020F40(s32, s32, s32, s32);
extern s32 D_8004A508;

void func_80021444(s32 x, s32 y, s32 num, s32 digits, s32 minDigits, s32 trim) {
    s32 neg = 0;

    if (digits <= 0) {
        return;
    }
    if (digits >= (D_8004A508 - x) / 7) {
        return;
    }
    x += digits * 7 - 7;
    if (num < 0) {
        num = -num;
        neg = 1;
    }
    if (minDigits <= 0) {
        minDigits = -1;
    }
    for (; neg < digits; digits--) {
        func_80020F40(x, y, (num % 10) & 0xF, minDigits-- == 0);
        num /= 10;
        if (trim && num == 0 && minDigits < 0) {
            x -= 7;
            break;
        }
        x -= 7;
    }
    if (neg) {
        func_80020F40(x, y, 0x10, 0);
    }
}
