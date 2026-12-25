// STATUS: MATCH
// DOES: [Network] Copies the first value and the 64-byte text form of a network identifier and returns the object.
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
