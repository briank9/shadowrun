// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009a88a0
// STATUS: MATCH
// DOES: [Audio] Copies two blocks of data that share one length.
#include <string.h>
struct Src {
    unsigned int len;
    char buf1[0x20];
    char buf2[0x20];
};
struct Obj {
    char pad[0x4c];
    unsigned int len;
    char buf1[0x20];
    char buf2[0x20];
    void CopyLengthPrefixed(const Src* src);
};
void Obj::CopyLengthPrefixed(const Src* src) {
    unsigned int n = src->len;
    len = n;
    memcpy(buf1, src->buf1, n);
    memcpy(buf2, src->buf2, len);
}
