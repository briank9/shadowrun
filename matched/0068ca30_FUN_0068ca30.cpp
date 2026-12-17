// STATUS: MATCH
#include <string.h>
#pragma intrinsic(memcpy)
struct Blk {
    int a;
    int b[16];
    Blk* Copy(const Blk* s);
};

// FUNCTION: 0068ca30
Blk* Blk::Copy(const Blk* s) {
    int v = s->a;
    a = v;
    memcpy(b, s->b, 64);
    return this;
}
