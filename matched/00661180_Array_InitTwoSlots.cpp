// FUNCTION: 00661180
// FLAGS: /O2 /Gy /arch:SSE2
// STATUS: MATCH
// DOES: [Network] Creates three empty entries with an unset 64-bit number and clears the flag at the start.

#include <string.h>

struct ArrayObj {
    ArrayObj();
};

ArrayObj::ArrayObj() {
    unsigned char* p = (unsigned char*)this + 0x18;
    int i = 2;
    do {
        *p = 1;
        memset(p + 1, 0, 8);
        *(unsigned int*)(p + 0x18) = 0;
        *(unsigned int*)(p + 0x1c) = 0x80000000u;
        p += 0x20;
        --i;
    } while (i >= 0);
    *(unsigned char*)this = 0;
}
