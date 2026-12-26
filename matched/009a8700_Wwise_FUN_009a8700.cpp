// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009a8700
// STATUS: MATCH
// DOES: [Audio] Copies two blocks of data that share one length.
#include <string.h>
struct Obj {
    unsigned int len;
    char buf1[0x20];
    char buf2[0x20];
    void Copy(const Obj& src);
};
void Obj::Copy(const Obj& src) {
    unsigned int n = src.len;
    len = n;
    memcpy(buf1, src.buf1, n);
    memcpy(buf2, src.buf2, len);
}
