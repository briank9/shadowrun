// STATUS: MATCH
// DOES: [Network] Creates a set key part: marks it as set and copies the given number of bytes to offset 1.
// FUNCTION: 00630d00
#include <string.h>
#pragma intrinsic(memset)
void __cdecl G630d00(void* p, int x, int y);
struct Obj630d00 {
    unsigned char b0;
    unsigned char b1[8];
    char rest[0x20];
    Obj630d00* Fn(int a, int b);
};
Obj630d00* Obj630d00::Fn(int a, int b) {
    b0 = 0;
    memset(b1, 0, 8);
    G630d00(b1, b, a);
    return this;
}
